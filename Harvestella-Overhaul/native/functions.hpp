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
} // namespace native::character
