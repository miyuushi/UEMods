#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EShopUICategory : uint8
    {
        All,
        Seed,
        Recipe,
        Accessory,
        Others,
        Max = 0x3,
    };
}
