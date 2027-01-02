#pragma once

#include <cstddef>
#include <cstdint>

namespace native::offsets {
  inline constexpr std::size_t world_authority_game_mode = 0x118;
  inline constexpr std::size_t world_owning_game_instance = 0x180;
  inline constexpr std::size_t game_instance_local_players = 0x38;
  inline constexpr std::size_t local_player_controller = 0x30;
  inline constexpr std::size_t controller_pawn = 0x250;
  inline constexpr std::size_t pawn_controller = 0x258;

  inline constexpr std::size_t is_dodging = 0x1070;
  inline constexpr std::size_t root_motion_flags = 0x107C;
  inline constexpr std::size_t battle_input_mode = 0x1768;
  inline constexpr std::size_t character_current_job = 0x1850;
  inline constexpr std::size_t character_battle_interface = 0x4B8;
  inline constexpr std::size_t character_animation_interface = 0x4C0;
  inline constexpr std::size_t battle_turn_unavailable_slot =
      0x988 / sizeof(std::uintptr_t);
  inline constexpr std::size_t animation_get_job_slot =
      0x10 / sizeof(std::uintptr_t);
  inline constexpr std::size_t movement_turn_rate = 0xB74;

  inline constexpr std::size_t anim_instance_montages = 0x78;
  inline constexpr std::size_t montage_instance_id = 0x110;
  inline constexpr std::size_t montage_blend_weight = 0x150;

  inline constexpr std::uintptr_t get_active_instance_for_montage_rva =
      0x2BF1350;
  inline constexpr std::uintptr_t get_active_montage_instance_rva = 0x2BF13B0;
  inline constexpr std::uintptr_t turn_to_target_rva = 0x11AD020;
  inline constexpr std::uintptr_t can_dodge_rva = 0x1134EE0;
  inline constexpr std::uintptr_t start_dodge_rva = 0x1136820;
  inline constexpr std::uintptr_t can_start_attack_rva = 0x1134A80;
  inline constexpr std::uintptr_t start_attack_rva = 0x1136800;
} // namespace native::offsets
