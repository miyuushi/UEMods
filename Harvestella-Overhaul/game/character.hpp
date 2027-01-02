#pragma once

#include "UE4SS_SDK/Script/Shinsen/ECharacterInputBuffer.hpp"
#include "UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp"
#include "UE4SS_SDK/Script/Shinsen/ShinsenCharacter.hpp"

namespace game::character {
  int hp(const WSDK::AShinsenCharacter *character);
  int stamina(const WSDK::AShinsenCharacter *character);

  WSDK::ECharacterJobType current_job(WSDK::AShinsenCharacter *character);

  bool can_start_attack(const WSDK::AShinsenCharacter *character);
  bool start_attack(const WSDK::AShinsenCharacter *character);

  bool can_dodge(const WSDK::AShinsenCharacter *character);
  bool start_dodge(const WSDK::AShinsenCharacter *character);
  bool is_dodging(const WSDK::AShinsenCharacter *character);

  bool is_local_player(const WSDK::AShinsenCharacter *character);

  bool is_normal_attack(const WSDK::AShinsenCharacter *character);
  bool in_attack_recovery(const WSDK::AShinsenCharacter *character);
  uint8_t battle_input_mode(const WSDK::AShinsenCharacter *character);

  bool set_input_buffer(WSDK::AShinsenCharacter *character,
                        WSDK::ECharacterInputBuffer input);
  bool try_buffer_input(WSDK::AShinsenCharacter *character,
                        WSDK::ECharacterInputBuffer input);

  bool step_motion_active(WSDK::AShinsenCharacter *character);
  bool release_step_motion(WSDK::AShinsenCharacter *character);
} // namespace game::character