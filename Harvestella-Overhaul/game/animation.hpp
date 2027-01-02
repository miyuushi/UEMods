#pragma once

#include "CoreUObject/UObject/Class.hpp"
#include "UE4SS_SDK/Script/Engine/AnimNotify.hpp"
#include "UE4SS_SDK/Script/Shinsen/ShinsenCharacter.hpp"
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Engine/AnimLinkableElement.hpp>
#include <UE4SS_SDK/Script/Engine/AnimMontageInstance.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyEvent.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshComponent.hpp>

namespace game::animation {

  struct AnimationClasses {
    RC::Unreal::UClass *montage{};
    RC::Unreal::UClass *attack_collision{};
    RC::Unreal::UClass *attack_turn_to_target{};
    RC::Unreal::UClass *disable_dodge_motion{};
    RC::Unreal::UClass *attack_cancel_enabled{};
    RC::Unreal::UClass *bullet{};
  };

  const AnimationClasses &classes() noexcept;

  float link_time(const WSDK::FAnimLinkableElement &link);

  float trigger_time(const WSDK::FAnimNotifyEvent &event);

  unsigned montage_instance_id(const WSDK::FAnimMontageInstance *instance);

  const WSDK::FAnimMontageInstance *
  linked_montage(WSDK::AShinsenCharacter *character,
                 const WSDK::FAnimMontageInstance *wanted = nullptr);

  WSDK::UAnimInstance *combat_anim_instance(WSDK::AShinsenCharacter *character);

  WSDK::FAnimMontageInstance *
  current_attack_instance(WSDK::AShinsenCharacter *character,
                          WSDK::UAnimMontage *montage);

  WSDK::FAnimMontageInstance *
  most_recent_combat_montage(WSDK::AShinsenCharacter *character);

  template <typename T>
  T *event_state(const WSDK::FAnimNotifyEvent &event,
                 const WSDK::UAnimMontage *asset,
                 RC::Unreal::UClass *expected_class) {
    if (!asset || !expected_class || event.LinkedMontage != asset)
      return nullptr;

    auto *state = event.NotifyStateClass;
    return state && state->GetClassPrivate() == expected_class
               ? static_cast<T *>(state)
               : nullptr;
  }

  template <typename T>
  T *one_shot(const WSDK::FAnimNotifyEvent &event,
              const WSDK::UAnimMontage *asset,
              RC::Unreal::UClass *expected_class) {
    if (!asset || !expected_class || event.LinkedMontage != asset)
      return nullptr;

    auto *notify = event.Notify;

    if (!notify || notify->GetClassPrivate() != expected_class)
      return nullptr;

    return static_cast<T *>(notify);
  }
} // namespace game::animation
