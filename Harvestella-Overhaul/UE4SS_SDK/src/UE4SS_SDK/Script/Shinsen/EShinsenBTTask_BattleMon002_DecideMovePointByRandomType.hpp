#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EShinsenBTTask_BattleMon002_DecideMovePointByRandomType : uint8
    {
        Normal,
        OutRandom,
        InRandom,
        ExcludeNowField,
        Player,
        Skill03,
        Skill04,
        ReturnFromSkill03,
        Special,
    };
}
