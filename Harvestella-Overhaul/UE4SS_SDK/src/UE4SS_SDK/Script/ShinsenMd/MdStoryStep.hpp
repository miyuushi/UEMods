#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdStoryStep
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FMdStoryStep& operator=(const FMdStoryStep& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString StoryID{}; // 0x10
        int32 StepNum{}; // 0x20
        int32 SubStepNum{}; // 0x24
        int32 PhaseType{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C
        FString TargetMarker{}; // 0x30
        FString StorySynopsisID{}; // 0x40
        int32 FinishType{}; // 0x50
        uint8 padding_2[0x4]{}; // 0x54
        FString FinishID1{}; // 0x58
        int32 FinishNum1{}; // 0x68
        uint8 padding_3[0x4]{}; // 0x6C
        FString FinishID2{}; // 0x70
        int32 FinishNum2{}; // 0x80
        uint8 padding_4[0x4]{}; // 0x84
        FString FinishID3{}; // 0x88
        int32 FinishNum3{}; // 0x98
        int32 BreakTimeType{}; // 0x9C

        // Functions.
    };


}
