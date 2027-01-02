#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_BattleFlag : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        bool bSetNoDamage{}; // 0x38
        bool bNoDamage{}; // 0x39
        bool bSetIgnoreDamageReaction{}; // 0x3A
        bool bIgnoreDamageReaction{}; // 0x3B
        bool bSetNoStatusEffect{}; // 0x3C
        bool bNoStatusEffect{}; // 0x3D
        bool bSetIgnoreTarget{}; // 0x3E
        bool bIgnoreTarget{}; // 0x3F
        bool bSetFieldGaugeEnemyForceHide{}; // 0x40
        bool bFieldGaugeEnemyForceHide{}; // 0x41
        bool bSetFieldBreakGaugeForceHide{}; // 0x42
        bool bFieldBreakGaugeForceHide{}; // 0x43
        uint8 padding_1[0x4]{}; // 0x44

        // Functions.
    };


}
