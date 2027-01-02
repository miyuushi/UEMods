#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ELiveStockType.hpp>
#include <UE4SS_SDK/Script/Shinsen/LiveStockBarn.hpp>
#include <UE4SS_SDK/Script/Shinsen/LiveStockIndividual.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLiveStockWork
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FLiveStockWork& operator=(const FLiveStockWork& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<ELiveStockType, FLiveStockBarn> Barn{}; // 0x0
        TArray<FLiveStockIndividual> Individual{}; // 0x50

        // Functions.
    };


}
