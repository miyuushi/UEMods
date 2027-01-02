#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdDropInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FMdDropInfo& operator=(const FMdDropInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString ItemId{}; // 0x10
        FString CustomTxt{}; // 0x20
        FString RegionID{}; // 0x30
        bool bFarming{}; // 0x40
        bool bGathering{}; // 0x41
        bool bMining{}; // 0x42
        bool bFishing{}; // 0x43
        uint8 padding_1[0x4]{}; // 0x44
        FString DropRegionID{}; // 0x48
        FString DropCharID{}; // 0x58

        // Functions.
    };


}
