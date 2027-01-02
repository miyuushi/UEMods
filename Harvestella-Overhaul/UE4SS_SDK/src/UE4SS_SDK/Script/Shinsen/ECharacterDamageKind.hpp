#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECharacterDamageKind : uint8
    {
        None,
        Damage,
        Down,
        Blow,
        NUM,
    };
}
