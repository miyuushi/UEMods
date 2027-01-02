#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdQuest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FMdQuest& operator=(const FMdQuest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 QuestType{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        FString QuestTitle{}; // 0x18
        int32 EpisodeRank{}; // 0x28
        int32 RecommendedLevel{}; // 0x2C
        FString RegionID{}; // 0x30
        FString CharaId{}; // 0x40
        int32 NeedFriendship{}; // 0x50
        int32 DelayDays{}; // 0x54
        int32 TriggerType1{}; // 0x58
        uint8 padding_2[0x4]{}; // 0x5C
        FString TriggerParam1{}; // 0x60
        int32 TriggerType2{}; // 0x70
        uint8 padding_3[0x4]{}; // 0x74
        FString TriggerParam2{}; // 0x78
        int32 TriggerType3{}; // 0x88
        uint8 padding_4[0x4]{}; // 0x8C
        FString TriggerParam3{}; // 0x90
        FString ItemId{}; // 0xA0
        int32 ItemCount{}; // 0xB0
        uint8 padding_5[0x4]{}; // 0xB4
        FString ItemID2{}; // 0xB8
        int32 ItemCount2{}; // 0xC8
        uint8 padding_6[0x4]{}; // 0xCC
        FString ItemID3{}; // 0xD0
        int32 ItemCount3{}; // 0xE0
        uint8 padding_7[0x4]{}; // 0xE4
        FString PathLocationArt{}; // 0xE8
        FString PathBannerArt{}; // 0xF8

        // Functions.
    };


}
