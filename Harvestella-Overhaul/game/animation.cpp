#include "animation.hpp"
#include "Containers/Array.hpp"
#include "UE4SS_SDK/Script/Engine/AnimNotify.hpp"
#include "UE4SS_SDK/Script/Shinsen/ShinsenAnimInstance_Job.hpp"
#include "native/functions.hpp"
#include "native/memory.hpp"
#include "native/module.hpp"
#include "native/offsets.hpp"

namespace game::animation {
  namespace offsets = native::offsets;
  using MontageInstances = RC::Unreal::TArray<WSDK::FAnimMontageInstance *>;

  float link_time(const WSDK::FAnimLinkableElement &link) {
    switch (link.CachedLinkMethod) {
    case 0:
      return link.LinkValue;

    case 1:
      return link.SegmentBeginTime + link.LinkValue;

    case 2:
      return link.SegmentBeginTime + link.SegmentLength * link.LinkValue;

    default:
      return NAN;
    }
  }

  float trigger_time(const WSDK::FAnimNotifyEvent &event) {
    return link_time(event) + event.TriggerTimeOffset;
  }

  unsigned montage_instance_id(const WSDK::FAnimMontageInstance *instance) {
    return native::field<unsigned>(instance, offsets::montage_instance_id);
  }

  const WSDK::FAnimMontageInstance *
  linked_montage(WSDK::AShinsenCharacter *character,
                 const WSDK::FAnimMontageInstance *wanted) {
    if (!character)
      return nullptr;

    auto *mesh = character->Mesh;
    if (!mesh)
      return nullptr;

    const auto linked = mesh->LinkedInstances;
    if (linked.Num() <= 0 || linked.Num() > 8 || !linked.GetData())
      return nullptr;

    const WSDK::FAnimMontageInstance *active = nullptr;
    for (const auto *anim : linked) {
      if (!anim)
        return nullptr;

      const auto &montages = native::field<MontageInstances>(
          anim, offsets::anim_instance_montages);
      if (montages.Num() < 0 || montages.Num() > 16 ||
          (montages.Num() && !montages.GetData()))
        return nullptr;

      for (const auto *montage : montages) {
        if (!montage)
          continue;
        if (wanted) {
          if (montage == wanted)
            return montage;
          continue;
        }
        const auto weight =
            native::field<float>(montage, offsets::montage_blend_weight);
        if (weight == 0.f)
          continue;
        if (active || !(weight > 0.f && weight <= 1.f))
          return nullptr;
        active = montage;
      }
    }
    return active;
  }

  WSDK::UAnimInstance *
  combat_anim_instance(WSDK::AShinsenCharacter *character) {
    if (!character)
      return nullptr;

    if (auto *getter =
            character->GetFunctionByNameInChain(STR("GetAnimInstanceJob"))) {
      WSDK::UShinsenAnimInstance_Job *anim = nullptr;
      character->ProcessEvent(getter, &anim);
      return anim;
    }

    // The animation interface's job instance owns the combat montages
    auto *anim_interface = reinterpret_cast<std::byte *>(character) +
                           offsets::character_animation_interface;
    const auto *vtable =
        native::field<const std::uintptr_t *>(anim_interface, 0);
    constexpr auto job_slot = offsets::animation_get_job_slot;
    if (!vtable || !native::is_game_module_address(vtable[job_slot]))
      return nullptr;

    using GetJobAnim = WSDK::UAnimInstance *(*)(void *);
    return native::virtual_function<GetJobAnim>(anim_interface,
                                                job_slot)(anim_interface);
  }

  WSDK::FAnimMontageInstance *
  current_attack_instance(WSDK::AShinsenCharacter *character,
                          WSDK::UAnimMontage *montage) {
    if (!montage || !native::animation::GetActiveInstanceForMontage)
      return nullptr;

    auto *anim = combat_anim_instance(character);
    return anim ? native::animation::GetActiveInstanceForMontage(anim, montage)
                : nullptr;
  }

  WSDK::FAnimMontageInstance *
  most_recent_combat_montage(WSDK::AShinsenCharacter *character) {
    auto *anim = combat_anim_instance(character);
    return anim && native::animation::GetActiveMontageInstance
               ? native::animation::GetActiveMontageInstance(anim)
               : nullptr;
  }

} // namespace game::animation
