#include "combat.hpp"
#include "core/context.hpp"
#include "native/functions.hpp"
#include "native/memory.hpp"
#include "native/offsets.hpp"
#include <UE4SS_SDK/Script/Engine/CharacterMovementComponent.hpp>
#include <algorithm>
#include <cmath>

namespace {
  WSDK::UCharacterMovementComponent *
  owned_movement(WSDK::AShinsenCharacter *character) {
    if (!character)
      return nullptr;

    auto *property = character->CharacterMovement;
    auto *movement = property ? property : nullptr;
    return movement && movement->GetOwner() == character ? movement : nullptr;
  }

  float turn_rate(const WSDK::UCharacterMovementComponent *movement) {
    if (!movement || !native::character::TurnToTarget)
      return 0.f;

    const float rate =
        native::field<float>(movement, native::offsets::movement_turn_rate);
    return rate >= .01f && std::isfinite(rate) ? rate : 0.f;
  }
} // namespace

namespace combat {
  WSDK::AShinsenCharacter *TargetingSystem::locked_enemy() const {
    auto *mode = game::get_game_mode();
    if (!mode)
      return nullptr;

    auto *target = mode->CharacterEnemyLockOnTarget;
    return target ? target : nullptr;
  }

  bool TargetingSystem::can_turn(WSDK::AShinsenCharacter *character) const {
    return turn_rate(owned_movement(character)) > 0.f;
  }

  bool TargetingSystem::turn_toward(WSDK::AShinsenCharacter *character,
                                    float bearing, float step) const {
    auto *movement = owned_movement(character);
    const float rate = turn_rate(movement);
    if (rate == 0.f)
      return false;

    // The stock helper takes a time step rather than degrees
    native::character::TurnToTarget(movement, character, bearing, step / rate);
    return true;
  }

  bool TargetingSystem::advance_toward(WSDK::AShinsenCharacter *character,
                                       WSDK::AShinsenCharacter *target,
                                       float reach, float pulse) const {
    auto *movement = owned_movement(character);
    if (!target || !movement || !movement->IsMovingOnGround())
      return false;

    const auto start = character->K2_GetActorLocation();
    const auto goal = target->K2_GetActorLocation();
    const float x = goal.X - start.X;
    const float y = goal.Y - start.Y;
    const float distance = std::sqrt(x * x + y * y);
    if (!(distance > reach && distance <= reach + 5.f * pulse) ||
        !(std::abs(goal.Z - start.Z) <= 60.f))
      return false;

    const float step = (std::min)(pulse, distance - reach);
    const WSDK::FVector delta{x * step / distance, y * step / distance, 0.f};
    const WSDK::FVector destination{start.X + delta.X, start.Y + delta.Y,
                                    start.Z};

    WSDK::FFindFloorResult floor{};
    movement->K2_FindFloor(destination, floor);
    if (!floor.bWalkableFloor || !floor.bBlockingHit)
      return false;

    const float depth = floor.bLineTrace ? floor.LineDist : floor.FloorDist;
    const float floor_x = floor.HitResult.ImpactPoint.X - destination.X;
    const float floor_y = floor.HitResult.ImpactPoint.Y - destination.Y;
    if (!(std::abs(depth) <= 6.f &&
          floor_x * floor_x + floor_y * floor_y <= 144.f))
      return false;

    WSDK::FHitResult hit{};
    character->K2_AddActorWorldOffset(delta, true, hit, false);
    if (hit.bBlockingHit)
      return false;

    const auto finish = character->K2_GetActorLocation();
    return (finish.X - start.X) * x + (finish.Y - start.Y) * y > 0.f;
  }
} // namespace combat
