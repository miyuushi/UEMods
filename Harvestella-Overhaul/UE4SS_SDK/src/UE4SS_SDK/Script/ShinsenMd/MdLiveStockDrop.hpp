#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdLiveStockDrop
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMdLiveStockDrop& operator=(const FMdLiveStockDrop& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 Type{}; // 0x10
        int32 AffectionMin{}; // 0x14
        int32 AffectionMax{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C
        FString ItemId{}; // 0x20
        int32 ItemNum{}; // 0x30
        int32 Rate{}; // 0x34
        int32 RareRate{}; // 0x38
        bool IsFriendlyItem{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D

        // Functions.
    };


}
