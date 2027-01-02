#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECharacterColorChangeType : uint8
    {
        Fix,
        LinearOnce,
        LinearKeep,
        Curve,
    };
}
