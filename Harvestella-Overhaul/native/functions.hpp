#pragma once

#include "UE4SS_SDK/Script/Engine/AnimInstance.hpp"
#include "UE4SS_SDK/Script/Engine/AnimMontageInstance.hpp"
#include "UE4SS_SDK/Script/Engine/Character.hpp"
#include "UE4SS_SDK/Script/Shinsen/ShinsenCharacter.hpp"
namespace native::animation {
  using GetActiveInstanceForMontageFn = WSDK::FAnimMontageInstance *(*)(
      const WSDK::UAnimInstance *, const WSDK::UAnimMontage *);
  inline GetActiveInstanceForMontageFn GetActiveInstanceForMontage = nullptr;

  using GetActiveMontageInstanceFn =
      WSDK::FAnimMontageInstance *(*)(const WSDK::UAnimInstance *);
  inline GetActiveMontageInstanceFn GetActiveMontageInstance = nullptr;
} // namespace native::animation

namespace native::character {
  using TurnToTargetFn = void (*)(WSDK::UCharacterMovementComponent *movement,
                                  WSDK::AShinsenCharacter *character,
                                  float bearing, float delta);
  inline TurnToTargetFn TurnToTarget = nullptr;

  using CanDodgeFn = bool (*)(WSDK::AShinsenCharacter *character, bool);
  inline CanDodgeFn CanDodge = nullptr;

  using StartDodgeFn = bool (*)(WSDK::AShinsenCharacter *character);
  inline StartDodgeFn StartDodge = nullptr;

  using CanStartAttackFn = bool (*)(WSDK::AShinsenCharacter *character, bool,
                                    bool);
  inline CanStartAttackFn CanStartAttack = nullptr;

  using StartAttackFn = bool (*)(WSDK::AShinsenCharacter *character);
  inline StartAttackFn StartAttack = nullptr;
} // namespace native::character
