#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EQuestStepPhase : uint8
    {
        None,
        Order,
        Ongoing,
        Complete,
        Max = 0x3,
    };
}
