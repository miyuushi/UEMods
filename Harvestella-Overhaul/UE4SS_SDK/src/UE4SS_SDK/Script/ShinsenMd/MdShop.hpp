#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdShop
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FMdShop& operator=(const FMdShop& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString ShopID{}; // 0x10
        FString ItemId{}; // 0x20
        int32 ShopType{}; // 0x30
        int32 Price{}; // 0x34
        int32 MaxStock{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C
        FString FlagID{}; // 0x40
        int32 PeriodStart{}; // 0x50
        int32 PeriodEnd{}; // 0x54
        int32 RepDay1{}; // 0x58
        int32 RepNum1{}; // 0x5C
        int32 RepDay2{}; // 0x60
        int32 RepNum2{}; // 0x64
        int32 RepDay3{}; // 0x68
        int32 RepNum3{}; // 0x6C
        int32 RepDay4{}; // 0x70
        int32 RepNum4{}; // 0x74
        int32 RepDay{}; // 0x78
        int32 RepWeekMo{}; // 0x7C
        int32 RepWeekTu{}; // 0x80
        int32 RepWeekWe{}; // 0x84
        int32 RepWeekTh{}; // 0x88
        int32 RepWeekFr{}; // 0x8C
        int32 RepWeekSa{}; // 0x90
        int32 RepWeekSu{}; // 0x94

        // Functions.
    };


}
