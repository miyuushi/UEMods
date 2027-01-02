#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdLiveStockBarn
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMdLiveStockBarn& operator=(const FMdLiveStockBarn& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 Type{}; // 0x10
        int32 Level{}; // 0x14
        int32 KeepMax{}; // 0x18
        int32 FeedMax{}; // 0x1C

        // Functions.
    };


}
