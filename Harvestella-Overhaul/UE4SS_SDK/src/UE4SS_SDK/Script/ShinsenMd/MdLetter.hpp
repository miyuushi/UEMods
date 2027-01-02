#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdLetter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x140;
        }

        FMdLetter& operator=(const FMdLetter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 Mode{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        FString TriggerScenarioFlag{}; // 0x18
        FString TriggerQuestStep{}; // 0x28
        FString TriggerQuestStep2{}; // 0x38
        FString TriggerQuestStep3{}; // 0x48
        FString TriggerAchievement{}; // 0x58
        int32 TriggerDate{}; // 0x68
        int32 DelayDays{}; // 0x6C
        FString FromCharID{}; // 0x70
        FString Title{}; // 0x80
        FString TextTo{}; // 0x90
        FString Text{}; // 0xA0
        FString TextFrom{}; // 0xB0
        FString ItemId{}; // 0xC0
        int32 ItemCount{}; // 0xD0
        uint8 padding_2[0x4]{}; // 0xD4
        FString ItemID2{}; // 0xD8
        int32 ItemCount2{}; // 0xE8
        uint8 padding_3[0x4]{}; // 0xEC
        FString ItemID3{}; // 0xF0
        int32 ItemCount3{}; // 0x100
        uint8 padding_4[0x4]{}; // 0x104
        FString ScriptPath{}; // 0x108
        FString ScriptLabel{}; // 0x118
        int32 ExitPost{}; // 0x128
        uint8 padding_5[0x4]{}; // 0x12C
        FString CorrectQuestStep{}; // 0x130

        // Functions.
    };


}
