#include "targeting.hpp"
#include "UE4SS_SDK/Script/Engine/SceneComponent.hpp"
#include "native/memory.hpp"
#include "native/module.hpp"
#include "native/offsets.hpp"
#include <cmath>
#include <cstdint>
#include <numbers>

namespace game::targeting {
  bool is_turn_target_available(WSDK::AShinsenCharacter *target) {
    if (!target)
      return false;

    auto *battle_interface = reinterpret_cast<std::byte *>(target) +
                             native::offsets::character_battle_interface;

    const auto *vtable =
        native::field<const std::uintptr_t *>(battle_interface, 0);

    if (!vtable)
      return false;

    const auto address = vtable[native::offsets::battle_turn_unavailable_slot];

    if (!native::is_game_module_address(address))
      return false;

    using IsUnavailableFn = bool (*)(void *);

    auto unavailable = reinterpret_cast<IsUnavailableFn>(address);

    return !unavailable(battle_interface);
  }

  bool target_turn_angles(WSDK::AShinsenCharacter *character,
                          WSDK::AShinsenCharacter *target, float &bearing,
                          float &error, float max_distance, float max_height) {
    if (!character || character == target || !is_turn_target_available(target))
      return false;

    auto *root = character->K2_GetRootComponent();
    auto *target_root = target->K2_GetRootComponent();

    if (!root || !target_root)
      return false;

    const auto transform = root->K2_GetComponentToWorld();
    const auto &origin = transform.Translation;
    const auto destination = target_root->K2_GetComponentLocation();

    const float dx = destination.X - origin.X;
    const float dy = destination.Y - origin.Y;
    const float dz = destination.Z - origin.Z;

    const float distance_squared = dx * dx + dy * dy;

    if (!(distance_squared >= 1.f &&
          distance_squared <= max_distance * max_distance) ||
        !(std::abs(dz) <= max_height)) {
      return false;
    }

    const auto &[x, y, z, w] = transform.Rotation;

    const float norm = x * x + y * y + z * z + w * w;

    if (!(norm > 0.98f && norm < 1.02f))
      return false;

    constexpr float degrees = 180.f / std::numbers::pi_v<float>;

    bearing = std::atan2(dy, dx) * degrees;

    const float yaw =
        std::atan2(2.f * (w * z + x * y), 1.f - 2.f * (y * y + z * z)) *
        degrees;

    error = std::remainder(bearing - yaw, 360.f);

    return true;
  }

} // namespace game::targeting
