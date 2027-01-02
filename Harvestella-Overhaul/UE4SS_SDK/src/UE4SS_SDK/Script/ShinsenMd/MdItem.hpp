#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x130;
        }

        FMdItem& operator=(const FMdItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Category{}; // 0x10
        FString SubCategory{}; // 0x20
        int32 EncycCategory{}; // 0x30
        bool bFlagItem{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        int32 Rare{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C
        FString BaseID{}; // 0x40
        int32 SortID{}; // 0x50
        int32 Price{}; // 0x54
        int32 Sell{}; // 0x58
        bool bAvailableAreaFarm{}; // 0x5C
        bool bAvailableAreaField{}; // 0x5D
        bool bAvailableAreaBattle{}; // 0x5E
        uint8 padding_3[0x1]{}; // 0x5F
        int32 BackpackStack{}; // 0x60
        int32 MaxStack{}; // 0x64
        int32 AddStomach{}; // 0x68
        int32 DigestionTime{}; // 0x6C
        FString CharStatusEffectID1{}; // 0x70
        FString CharStatusEffectID2{}; // 0x80
        FString CharStatusEffectID3{}; // 0x90
        FString CharStatusEffectID4{}; // 0xA0
        FString CharStatusEffectID5{}; // 0xB0
        FString CharStatusEffectID6{}; // 0xC0
        FString CharStatusEffectID7{}; // 0xD0
        FString CharStatusEffectID8{}; // 0xE0
        bool bBullet{}; // 0xF0
        uint8 padding_4[0x3]{}; // 0xF1
        int32 AnimationType{}; // 0xF4
        int32 Param1Num{}; // 0xF8
        uint8 padding_5[0x4]{}; // 0xFC
        FString Param1Str{}; // 0x100
        FString PathIconS{}; // 0x110
        FString PathIconL{}; // 0x120

        // Functions.
    };


}
