#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLiveStockBarn
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FLiveStockBarn& operator=(const FLiveStockBarn& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Level{}; // 0x0
        int32 Feed{}; // 0x4
        TMap<FName, int32> ProducedItems{}; // 0x8
        TMap<FName, int32> FriendlyItems{}; // 0x58

        // Functions.
    };


}
