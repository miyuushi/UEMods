#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdLiveStockIndividual
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMdLiveStockIndividual& operator=(const FMdLiveStockIndividual& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 GrowsDay{}; // 0x10
        int32 EatNum{}; // 0x14
        int32 EatNumKids{}; // 0x18
        int32 AffectionMax{}; // 0x1C
        int32 AteAffection{}; // 0x20
        int32 NotEatAffection{}; // 0x24
        int32 PettedAffection{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
