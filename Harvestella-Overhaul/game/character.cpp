#include "character.hpp"
#include "UE4SS_SDK/Script/Shinsen/ECharacterInputBuffer.hpp"
#include "UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp"
#include "UE4SS_SDK/Script/Shinsen/ECharacterRootMotion.hpp"
#include "UE4SS_SDK/Script/Shinsen/ShinsenCharacter.hpp"
#include "core/context.hpp"
#include "game/interface.hpp"
#include "native/memory.hpp"
#include "native/offsets.hpp"
#include "native/functions.hpp"
#include <cstdint>

namespace game::character {
  int hp(const WSDK::AShinsenCharacter *character) {
    return character->Parameter.StatusNow.Hp;
  }

  int stamina(const WSDK::AShinsenCharacter *character) {
    return character->Parameter.StatusNow.Stamina;
  }

  WSDK::ECharacterJobType current_job(WSDK::AShinsenCharacter *character) {
    if (!character)
      return WSDK::ECharacterJobType::NUM;

    struct Params {
      WSDK::ECharacterJobType ReturnValue;
    };

    static_assert(sizeof(Params) == 1);

    Params params{WSDK::ECharacterJobType::NUM};

    if (interface::invoke(character, STR("GetJobType"), params)) {
      return params.ReturnValue;
    }

    return native::field<WSDK::ECharacterJobType>(
        character, native::offsets::character_current_job);
  }

  bool can_start_attack(WSDK::AShinsenCharacter *character) {
    return character && native::character::CanStartAttack &&
           native::character::CanStartAttack(character, true, true);
  }

  bool start_attack(WSDK::AShinsenCharacter *character) {
    return character && native::character::StartAttack &&
           native::character::StartAttack(character);
  }

  bool can_dodge(WSDK::AShinsenCharacter *character) {
    return character && native::character::CanDodge &&
           native::character::CanDodge(character, true);
  }

  bool start_dodge(WSDK::AShinsenCharacter *character) {
    return character && native::character::StartDodge &&
           native::character::StartDodge(character);
  }

  bool is_dodging(const WSDK::AShinsenCharacter *character) {
    if (!character)
      return false;

    return native::field<uint8_t>(character, native::offsets::is_dodging) == 1;
  }

  bool is_local_player(const WSDK::AShinsenCharacter *character) {
    return character && get_player() == character;
  }

  bool is_normal_attack(const WSDK::AShinsenCharacter *character) {
    using WSDK::EMdCharJobBoardPanelSkillType;
    if (!character)
      return false;

    const auto skill = character->BattleCurrentSkillType;
    return skill == EMdCharJobBoardPanelSkillType::Attack;
  }

  bool in_attack_recovery(const WSDK::AShinsenCharacter *character) {
    if (!character)
      return false;

    const auto playing = character->bBattleAttackPlaying;
    const auto canceled = character->bBattleAttackCanceled;
    return playing && !canceled;
  }

  uint8_t battle_input_mode(const WSDK::AShinsenCharacter *character) {
    return native::field<uint8_t>(character,
                                  native::offsets::battle_input_mode);
  }

  bool set_input_buffer(WSDK::AShinsenCharacter *character,
                        WSDK::ECharacterInputBuffer input) {
    if (!character)
      return false;

    struct Params {
      WSDK::ECharacterInputBuffer InValue;
    };

    static_assert(sizeof(Params) == 1);

    Params params{input};

    return interface::invoke(character, STR("SetInputBuffer"), params);
  }

  bool try_buffer_input(WSDK::AShinsenCharacter *character,
                        WSDK::ECharacterInputBuffer input) {
    using Input = WSDK::ECharacterInputBuffer;

    if (!character || !character->bInputBufferAccepting ||
        character->InputBuffer != Input::None) {
      return false;
    }

    if (!set_input_buffer(character, input))
      return false;

    return character->InputBuffer == input;
  }

  bool step_motion_active(WSDK::AShinsenCharacter *character) {
    if (!character)
      return false;

    constexpr auto dodge_bit =
        1u << static_cast<unsigned>(WSDK::ECharacterRootMotion::Dodge);
    const auto flags =
        native::field<uint32_t>(character, native::offsets::root_motion_flags);

    return (flags & dodge_bit) != 0;
  }

  bool release_step_motion(WSDK::AShinsenCharacter *character) {
    if (!character)
      return false;

    struct Params {
      bool Enable;
      WSDK::ECharacterRootMotion InRootMotion;
    };

    static_assert(sizeof(Params) == 2);

    Params params{false, WSDK::ECharacterRootMotion::Dodge};

    return interface::invoke(character, STR("SetRootMotionMovementEnable"),
                             params);
  }

} // namespace game::character
