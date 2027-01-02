#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterBreakGauge.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x134 (unaligned: 0x134, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCharacterStatus
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x134;
        }

        FCharacterStatus& operator=(const FCharacterStatus& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Stamina{}; // 0x0
        int32 Hp{}; // 0x4
        int32 AttackPhysics{}; // 0x8
        int32 AttackMagic{}; // 0xC
        int32 DefensePhysics{}; // 0x10
        int32 DefenseMagic{}; // 0x14
        int32 ResistZan{}; // 0x18
        int32 ResistGeki{}; // 0x1C
        int32 ResistSai{}; // 0x20
        int32 ResistHa{}; // 0x24
        int32 ResistHi{}; // 0x28
        int32 ResistFuu{}; // 0x2C
        int32 ResistSui{}; // 0x30
        int32 ResistChi{}; // 0x34
        int32 ResistHyou{}; // 0x38
        int32 ResistRai{}; // 0x3C
        int32 ResistTetsu{}; // 0x40
        int32 ResistDoku{}; // 0x44
        int32 DamageZan{}; // 0x48
        int32 DamageGeki{}; // 0x4C
        int32 DamageSai{}; // 0x50
        int32 DamageHa{}; // 0x54
        int32 DamageHi{}; // 0x58
        int32 DamageFuu{}; // 0x5C
        int32 DamageSui{}; // 0x60
        int32 DamageChi{}; // 0x64
        int32 DamageHyou{}; // 0x68
        int32 DamageRai{}; // 0x6C
        int32 DamageTetsu{}; // 0x70
        int32 DamageDoku{}; // 0x74
        int32 DamageBreak{}; // 0x78
        int32 AddBreakMulti{}; // 0x7C
        int32 SkillCoolTime{}; // 0x80
        int32 JobCoolTime{}; // 0x84
        int32 CriticalRate{}; // 0x88
        int32 AttackInterval{}; // 0x8C
        int32 StaminaRecoveryInterval{}; // 0x90
        int32 Slow{}; // 0x94
        bool bBind{}; // 0x98
        bool bLockItem{}; // 0x99
        bool bLockFood{}; // 0x9A
        uint8 padding_1[0x1]{}; // 0x9B
        int32 FoodEffect{}; // 0x9C
        int32 MultiDot{}; // 0xA0
        int32 AttackRateUpByTargetStatusEffectNum{}; // 0xA4
        int32 JobPoint{}; // 0xA8
        int32 EffectResistDotPoison{}; // 0xAC
        int32 EffectResistDotPhysics{}; // 0xB0
        int32 EffectResistDotMagic{}; // 0xB4
        int32 EffectResistStun{}; // 0xB8
        int32 EffectResistSlow{}; // 0xBC
        int32 EffectResistBind{}; // 0xC0
        int32 EffectResistCharm{}; // 0xC4
        int32 EffectResistFear{}; // 0xC8
        int32 EffectResistLockFood{}; // 0xCC
        int32 EffectResistFoodEffectDown{}; // 0xD0
        FCharacterBreakGauge BreakGauge1{}; // 0xD4
        FCharacterBreakGauge BreakGauge2{}; // 0xE4
        FCharacterBreakGauge BreakGauge3{}; // 0xF4
        FCharacterBreakGauge BreakGauge4{}; // 0x104
        int32 BreakMulti1{}; // 0x114
        int32 BreakMulti2{}; // 0x118
        int32 BreakMulti3{}; // 0x11C
        int32 BreakMulti4{}; // 0x120
        int32 BreakMulti12{}; // 0x124
        int32 BreakMulti23{}; // 0x128
        int32 BreakMulti34{}; // 0x12C
        int32 DpsGauge{}; // 0x130

        // Functions.
    };


}
