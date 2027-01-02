#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ELiveStockType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLiveStockIndividual
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FLiveStockIndividual& operator=(const FLiveStockIndividual& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 IdNo{}; // 0x0
        ELiveStockType Type{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        FName Name{}; // 0x8
        FString NameStr{}; // 0x10
        int32 DefaultNameNo{}; // 0x20
        int32 Color{}; // 0x24
        int32 DefaultColor{}; // 0x28
        int32 Grows{}; // 0x2C
        int32 Size{}; // 0x30
        int32 LiveDays{}; // 0x34
        int32 Affection{}; // 0x38
        int32 PettedCount{}; // 0x3C
        bool AteFeed{}; // 0x40
        uint8 padding_2[0x7]{}; // 0x41

        // Functions.
    };


}
