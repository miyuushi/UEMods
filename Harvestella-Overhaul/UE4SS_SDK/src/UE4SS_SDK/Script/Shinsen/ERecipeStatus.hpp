#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERecipeStatus : uint8
    {
        None,
        Get,
        Make,
        Complete,
        Max = 0x3,
    };
}
