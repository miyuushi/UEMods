#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EQuestAddType
    {
        ScenarioFlag,
        QuestID,
        QuestStepID,
        MemoID = 0x4,
        LetterID,
        Max = 0x5,
    };
}
