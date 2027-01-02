#include <DynamicOutput/DynamicOutput.hpp>
#include <Mod/CppUserModBase.hpp>
#include <Unreal/UObject.hpp>
#include <Unreal/UObjectGlobals.hpp>

#include "game/animation.hpp"
#include "logger.hpp"
#include "native/functions.hpp"
#include "native/module.hpp"
#include "native/offsets.hpp"
#include "native/patches.hpp"

#ifndef NOMINMAX
#define NOMINMAX
#endif
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>

using namespace RC;
using namespace RC::Unreal;

namespace {
  std::uintptr_t base = 0;
  game::animation::AnimationClasses animation_classes;
} // namespace

const game::animation::AnimationClasses &game::animation::classes() noexcept {
  return animation_classes;
}

std::uintptr_t native::game_module_base() noexcept { return base; }

bool native::is_game_module_address(std::uintptr_t address) noexcept {
  const auto module = game_module_base();
  return module != 0 && address >= module &&
         address - module < generated::ImageSize;
}

class HarvestellaOverhaul : public RC::CppUserModBase {
public:
  HarvestellaOverhaul() : CppUserModBase() {
    ModName = STR("HarvestellaOverhaul");
    ModVersion = STR("1.0");
    ModDescription = STR("Overhaul mod for Harvestella with several combat "
                         "changes, targeting adjustments and QoL features");
    ModAuthors = STR("Miyuushi");
    // Do not change this unless you want to target a UE4SS version
    // other than the one you're currently building with somehow.
    // ModIntendedSDKVersion = STR("2.6");

    if (!validate_build()) {
      return;
    }

    initialize_native_functions();
    logging::init();

    Output::send<LogLevel::Verbose>(STR("HarvestellaOverhaul says hello\n"));
  }

  void on_unreal_init() override {
    if (!native::game_module_base())
      return;

    animation_classes.montage = UObjectGlobals::StaticFindObject<UClass *>(
        nullptr, nullptr, STR("/Script/Engine.AnimMontage"));
    animation_classes.attack_collision =
        UObjectGlobals::StaticFindObject<UClass *>(
            nullptr, nullptr,
            STR("/Script/Shinsen.ShinsenAnimNotifyState_AttackCollision"));
    animation_classes.attack_turn_to_target =
        UObjectGlobals::StaticFindObject<UClass *>(
            nullptr, nullptr,
            STR("/Script/Shinsen.ShinsenAnimNotifyState_AttackTurnToTarget"));
    animation_classes.disable_dodge_motion =
        UObjectGlobals::StaticFindObject<UClass *>(
            nullptr, nullptr,
            STR("/Script/"
                "Shinsen.ShinsenAnimNotify_DisableRootMotionMovementDodge"));
    animation_classes.attack_cancel_enabled =
        UObjectGlobals::StaticFindObject<UClass *>(
            nullptr, nullptr,
            STR("/Script/Shinsen.ShinsenAnimNotify_AttackCancelEnabled"));
    animation_classes.bullet = UObjectGlobals::StaticFindObject<UClass *>(
        nullptr, nullptr, STR("/Script/Shinsen.ShinsenAnimNotify_Bullet"));
  }

private:
  bool validate_build() {
    const auto module = reinterpret_cast<std::uintptr_t>(
        GetModuleHandleW(L"Harvestella-Win64-Shipping.exe"));
    if (!module)
      return false;

    const auto *dos_header = reinterpret_cast<const IMAGE_DOS_HEADER *>(module);
    if (dos_header->e_magic != IMAGE_DOS_SIGNATURE || dos_header->e_lfanew <= 0)
      return false;

    const auto *nt_header = reinterpret_cast<const IMAGE_NT_HEADERS64 *>(
        module + dos_header->e_lfanew);
    if (nt_header->Signature != IMAGE_NT_SIGNATURE ||
        nt_header->FileHeader.TimeDateStamp !=
            native::generated::ImageTimestamp ||
        nt_header->OptionalHeader.SizeOfImage != native::generated::ImageSize) {
      Output::send<LogLevel::Error>(
          STR("[INIT] Refused unsupported game build"));
      return false;
    }

    base = module;
    Output::send<LogLevel::Normal>(STR("[INIT] Valid game build"));
    return true;
  }

  void initialize_native_functions() {
    const auto base = native::game_module_base();
    namespace offsets = native::offsets;
    native::animation::GetActiveInstanceForMontage =
        reinterpret_cast<native::animation::GetActiveInstanceForMontageFn>(
            base + offsets::get_active_instance_for_montage_rva);
    native::animation::GetActiveMontageInstance =
        reinterpret_cast<native::animation::GetActiveMontageInstanceFn>(
            base + offsets::get_active_montage_instance_rva);

    native::character::TurnToTarget =
        reinterpret_cast<native::character::TurnToTargetFn>(
            base + offsets::turn_to_target_rva);
    native::character::CanDodge =
        reinterpret_cast<native::character::CanDodgeFn>(base +
                                                        offsets::can_dodge_rva);
    native::character::StartDodge =
        reinterpret_cast<native::character::StartDodgeFn>(
            base + offsets::start_dodge_rva);
    native::character::CanStartAttack =
        reinterpret_cast<native::character::CanStartAttackFn>(
            base + offsets::can_start_attack_rva);
    native::character::StartAttack =
        reinterpret_cast<native::character::StartAttackFn>(
            base + offsets::start_attack_rva);
  }
};

#define HARVESTELLA_OVERHAUL_MOD_API __declspec(dllexport)
extern "C" {
HARVESTELLA_OVERHAUL_MOD_API RC::CppUserModBase *start_mod() {
  return new HarvestellaOverhaul();
}

HARVESTELLA_OVERHAUL_MOD_API void uninstall_mod(RC::CppUserModBase *mod) {
  delete mod;
}
}
