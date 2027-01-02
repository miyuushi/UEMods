#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_BattleFlag : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        bool bNoDamage{}; // 0x30
        bool bIgnoreTarget{}; // 0x31
        bool bFieldGaugeEnemyForceHide{}; // 0x32
        bool bFieldBreakGaugeForceHide{}; // 0x33
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
