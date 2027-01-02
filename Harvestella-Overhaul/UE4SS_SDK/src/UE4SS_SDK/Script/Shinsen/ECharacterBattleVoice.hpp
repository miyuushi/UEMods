#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECharacterBattleVoice : uint8
    {
        None,
        EnemySkillAlarm,
        BreakAlmost,
        BreakSucceed,
        PlayerDying,
        Damaged,
        Dead,
        Rebirth,
        Encount,
        Pinch,
        Nice,
        BattleEndHpHigh,
        BattleEndHpMid,
        BattleEndHpLow,
        BattleEndEscape,
        UsedHealItem,
        FEARFound,
        FEARFoundHigh,
        FEARFoundLow,
        StaminaRunsOut,
        Max,
    };
}
