#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EQuestStepFinishType : uint8
    {
        None,
        Days,
        EnemyDead,
        EnemyDeadAll,
        LetterRead,
        QuestStepComplete,
        Max = 0x5,
    };
}
