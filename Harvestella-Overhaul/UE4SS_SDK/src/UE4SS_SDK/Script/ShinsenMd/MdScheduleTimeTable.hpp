#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdScheduleTimeTable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x120;
        }

        FMdScheduleTimeTable& operator=(const FMdScheduleTimeTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 StartTime{}; // 0x10
        int32 EndTime{}; // 0x14
        FString ScriptPath{}; // 0x18
        FString ScriptLabel{}; // 0x28
        FString ScriptPathMoving{}; // 0x38
        FString ScriptLabelMoving{}; // 0x48
        FString MapID{}; // 0x58
        FString MarkerID{}; // 0x68
        FString Type{}; // 0x78
        FString StayAnim{}; // 0x88
        int32 Dir{}; // 0x98
        int32 MoveSpeed{}; // 0x9C
        int32 AreaRange{}; // 0xA0
        int32 TalkDistanceOffset{}; // 0xA4
        int32 TalkExpandForwardDistanceOffset{}; // 0xA8
        int32 ExParam0{}; // 0xAC
        int32 ExParam1{}; // 0xB0
        int32 ExParam2{}; // 0xB4
        FString WorkPoint0{}; // 0xB8
        FString WorkPoint1{}; // 0xC8
        FString WorkPoint2{}; // 0xD8
        FString WorkPoint3{}; // 0xE8
        FString AppearPoint{}; // 0xF8
        FString ErasePoint{}; // 0x108
        bool DisableVoice{}; // 0x118
        uint8 padding_1[0x7]{}; // 0x119

        // Functions.
    };


}
