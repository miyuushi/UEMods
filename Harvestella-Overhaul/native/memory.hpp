#pragma once

#include <cstddef>

namespace native {
  template <typename T>
  [[nodiscard]] T &field(void *object, std::size_t offset) noexcept {
    auto *bytes = static_cast<std::byte *>(object);
    return *reinterpret_cast<T *>(bytes + offset);
  }

  template <typename T>
  [[nodiscard]] const T &field(const void *object,
                               std::size_t offset) noexcept {
    auto *bytes = static_cast<const std::byte *>(object);
    return *reinterpret_cast<const T *>(bytes + offset);
  }

  template <typename Fn>
  [[nodiscard]] Fn virtual_function(const void *object,
                                    std::size_t index) noexcept {
    const auto *vtable = field<const uintptr_t *>(object, 0);

    return reinterpret_cast<Fn>(vtable[index]);
  }
} // namespace native