#pragma once

#include <cstdint>

namespace native {
  // Returns zero until the Harvestella executable is validated
  [[nodiscard]] std::uintptr_t game_module_base() noexcept;
  [[nodiscard]] bool is_game_module_address(std::uintptr_t address) noexcept;
} // namespace native
