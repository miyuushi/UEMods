#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECharacterRootMotion : uint8
    {
        MoveStop,
        Turn,
        Attack,
        Dodge,
    };
}
