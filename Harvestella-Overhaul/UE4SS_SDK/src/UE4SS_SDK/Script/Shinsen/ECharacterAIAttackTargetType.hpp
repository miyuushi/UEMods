#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECharacterAIAttackTargetType : uint8
    {
        Default,
        Player,
        Near,
        Random,
        Self,
        Party,
        Friend1,
        Friend2,
        NUM,
    };
}
