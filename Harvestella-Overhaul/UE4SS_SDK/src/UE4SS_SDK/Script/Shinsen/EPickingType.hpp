#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPickingType : uint8
    {
        None,
        Mining,
        Gathering,
        Fishing,
        Max = 0x3,
    };
}
