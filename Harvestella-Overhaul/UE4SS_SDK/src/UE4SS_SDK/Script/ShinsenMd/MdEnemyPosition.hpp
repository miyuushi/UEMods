#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdEnemyPosition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x188;
        }

        FMdEnemyPosition& operator=(const FMdEnemyPosition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CharID{}; // 0x10
        int32 MonsterType{}; // 0x20
        int32 AIType{}; // 0x24
        FString MapID{}; // 0x28
        int32 MiniMapSubID{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C
        FString AppearPointID{}; // 0x40
        float Scale{}; // 0x50
        uint8 padding_2[0x4]{}; // 0x54
        FString GroupID{}; // 0x58
        FString BattleAreaID{}; // 0x68
        bool bGroupSensing{}; // 0x78
        uint8 padding_3[0x3]{}; // 0x79
        int32 WalkSpeed{}; // 0x7C
        int32 ChaseSpeed{}; // 0x80
        int32 Sensing{}; // 0x84
        int32 SearchLength{}; // 0x88
        int32 SearchAngle{}; // 0x8C
        int32 WaitTimeMin{}; // 0x90
        int32 WaitTimeMax{}; // 0x94
        int32 MHp{}; // 0x98
        int32 AtkPhy{}; // 0x9C
        int32 AtkMag{}; // 0xA0
        int32 DefPhy{}; // 0xA4
        int32 DefMag{}; // 0xA8
        int32 Exp{}; // 0xAC
        int32 Level{}; // 0xB0
        bool bDispLevel{}; // 0xB4
        uint8 padding_4[0x3]{}; // 0xB5
        int32 JobPoint{}; // 0xB8
        int32 BreakPoint1{}; // 0xBC
        int32 BreakMulti1{}; // 0xC0
        int32 BreakFrame1{}; // 0xC4
        int32 BreakAttr1{}; // 0xC8
        int32 BreakAttrRate1{}; // 0xCC
        int32 BreakPoint2{}; // 0xD0
        int32 BreakMulti2{}; // 0xD4
        int32 BreakFrame2{}; // 0xD8
        int32 BreakAttr2{}; // 0xDC
        int32 BreakAttrRate2{}; // 0xE0
        int32 BreakPoint3{}; // 0xE4
        int32 BreakMulti3{}; // 0xE8
        int32 BreakFrame3{}; // 0xEC
        int32 BreakAttr3{}; // 0xF0
        int32 BreakAttrRate3{}; // 0xF4
        int32 BreakPoint4{}; // 0xF8
        int32 BreakMulti4{}; // 0xFC
        int32 BreakFrame4{}; // 0x100
        int32 BreakAttr4{}; // 0x104
        int32 BreakAttrRate4{}; // 0x108
        int32 BreakMulti12{}; // 0x10C
        int32 BreakMulti23{}; // 0x110
        int32 BreakMulti34{}; // 0x114
        int32 DpsGauge{}; // 0x118
        uint8 padding_5[0x4]{}; // 0x11C
        FString Path{}; // 0x120
        FString Label{}; // 0x130
        FString DropGroupID{}; // 0x140
        FString FlagID{}; // 0x150
        bool bNotTerritoryReturn{}; // 0x160
        uint8 padding_6[0x3]{}; // 0x161
        int32 RespawnDay{}; // 0x164
        FString AtDeathFlagID{}; // 0x168
        float PushAcc{}; // 0x178
        float PushLerp{}; // 0x17C
        float PushColScale{}; // 0x180
        uint8 padding_7[0x4]{}; // 0x184

        // Functions.
    };


}
