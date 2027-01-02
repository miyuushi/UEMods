#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShopItemType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShopItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FShopItem& operator=(const FShopItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ItemId{}; // 0x0
        EShopItemType ItemType{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        int32 Price{}; // 0x14
        FString StockID{}; // 0x18
        int32 Stock{}; // 0x28
        bool bPeriod{}; // 0x2C
        uint8 padding_2[0x3]{}; // 0x2D

        // Functions.
    };


}
