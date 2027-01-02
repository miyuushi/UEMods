#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShopStock
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FShopStock& operator=(const FShopStock& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 Stock{}; // 0x10
        int32 RepDayCount{}; // 0x14
        bool Sell{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19

        // Functions.
    };


}
