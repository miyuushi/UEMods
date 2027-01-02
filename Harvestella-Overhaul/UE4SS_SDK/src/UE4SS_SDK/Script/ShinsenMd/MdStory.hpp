#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdStory
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FMdStory& operator=(const FMdStory& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 QuestType{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        FString StoryTitle{}; // 0x18
        int32 TriggerType1{}; // 0x28
        uint8 padding_2[0x4]{}; // 0x2C
        FString TriggerParam1{}; // 0x30
        int32 TriggerType2{}; // 0x40
        uint8 padding_3[0x4]{}; // 0x44
        FString TriggerParam2{}; // 0x48
        int32 TriggerType3{}; // 0x58
        uint8 padding_4[0x4]{}; // 0x5C
        FString TriggerParam3{}; // 0x60
        FString PathLocationArt{}; // 0x70

        // Functions.
    };


}
