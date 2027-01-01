#pragma once

#include "UE4SS_SDK/Script/Shinsen/ShinsenCharacter.hpp"

namespace game::targeting {
  bool is_turn_target_available(WSDK::AShinsenCharacter *target);

  bool target_turn_angles(WSDK::AShinsenCharacter *character,
                          WSDK::AShinsenCharacter *target, float &bearing,
                          float &error, float max_distance, float max_height);
} // namespace game::targeting
