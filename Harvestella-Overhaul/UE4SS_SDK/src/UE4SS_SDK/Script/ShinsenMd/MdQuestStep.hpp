#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdQuestStep
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FMdQuestStep& operator=(const FMdQuestStep& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString QuestID{}; // 0x10
        FString QuestTitleID{}; // 0x20
        int32 StepNum{}; // 0x30
        int32 SubStepNum{}; // 0x34
        int32 PhaseType{}; // 0x38
        bool EndStep{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D
        FString TargetMarker{}; // 0x40
        FString QuestSynopsisID{}; // 0x50
        int32 FinishType{}; // 0x60
        uint8 padding_2[0x4]{}; // 0x64
        FString FinishID1{}; // 0x68
        int32 FinishNum1{}; // 0x78
        uint8 padding_3[0x4]{}; // 0x7C
        FString FinishID2{}; // 0x80
        int32 FinishNum2{}; // 0x90
        uint8 padding_4[0x4]{}; // 0x94
        FString FinishID3{}; // 0x98
        int32 FinishNum3{}; // 0xA8
        uint8 padding_5[0x4]{}; // 0xAC
        FString FinishID4{}; // 0xB0
        int32 FinishNum4{}; // 0xC0
        uint8 padding_6[0x4]{}; // 0xC4

        // Functions.
    };


}
