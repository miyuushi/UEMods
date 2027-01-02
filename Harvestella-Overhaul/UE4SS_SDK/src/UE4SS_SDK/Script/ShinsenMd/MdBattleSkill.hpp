#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdBattleSkill
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FMdBattleSkill& operator=(const FMdBattleSkill& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 CoolTime{}; // 0x10
        int32 Stamina{}; // 0x14
        int32 RangeDistance{}; // 0x18
        bool bIgnoreRangeDistance{}; // 0x1C
        bool bNotUseStanimaSoon{}; // 0x1D
        uint8 padding_1[0x2]{}; // 0x1E
        int32 AttackRatePhysics{}; // 0x20
        int32 AttackRateMagic{}; // 0x24
        int32 AddAttackRatePhysics1{}; // 0x28
        int32 AddAttackRateMagic1{}; // 0x2C
        int32 AddCoolTime1{}; // 0x30
        int32 AddAttackRatePhysics2{}; // 0x34
        int32 AddAttackRateMagic2{}; // 0x38
        int32 AddCoolTime2{}; // 0x3C
        int32 BreakDamage{}; // 0x40
        bool bAttrZan{}; // 0x44
        bool bAttrGeki{}; // 0x45
        bool bAttrSai{}; // 0x46
        bool bAttrHa{}; // 0x47
        bool bAttrHi{}; // 0x48
        bool bAttrFuu{}; // 0x49
        bool bAttrSui{}; // 0x4A
        bool bAttrChi{}; // 0x4B
        bool bAttrHyou{}; // 0x4C
        bool bAttrRai{}; // 0x4D
        bool bAttrTetsu{}; // 0x4E
        bool bAttrDoku{}; // 0x4F
        FString CharStatusEffectID1{}; // 0x50
        FString CharStatusEffectID2{}; // 0x60
        FString CharStatusEffectID3{}; // 0x70
        bool bDispSkillName{}; // 0x80
        bool bItem{}; // 0x81
        uint8 padding_2[0x6]{}; // 0x82
        FString PathIconS{}; // 0x88
        FString PathBulletBP{}; // 0x98
        bool bDisabledAttackRateCheck{}; // 0xA8
        uint8 padding_3[0x7]{}; // 0xA9

        // Functions.
    };


}
