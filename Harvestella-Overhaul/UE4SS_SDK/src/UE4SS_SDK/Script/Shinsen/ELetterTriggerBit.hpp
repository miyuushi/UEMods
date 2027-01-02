#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELetterTriggerBit
    {
        None,
        ScenarioFlag,
        QuestStep,
        Achievement,
        Date,
        Max = 0x4,
    };
}
