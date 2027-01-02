#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECharacterSkillNotAvaliableReason : uint8
    {
        Stun,
        Charm,
        Fear,
        Range,
        CoolTime,
        Stamina,
        Other,
    };
}
