#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdBlacksmith
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FMdBlacksmith& operator=(const FMdBlacksmith& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CharID{}; // 0x10
        int32 Lv{}; // 0x20
        int32 Price{}; // 0x24
        int32 AtkPhy{}; // 0x28
        int32 AtkMag{}; // 0x2C
        int32 DefPhy{}; // 0x30
        int32 DefMag{}; // 0x34
        FString Item1ID{}; // 0x38
        int32 Item1Num{}; // 0x48
        int32 Item1Mask{}; // 0x4C
        FString Item2ID{}; // 0x50
        int32 Item2Num{}; // 0x60
        int32 Item2Mask{}; // 0x64
        FString Item3ID{}; // 0x68
        int32 Item3Num{}; // 0x78
        int32 Item3Mask{}; // 0x7C
        FString Item4ID{}; // 0x80
        int32 Item4Num{}; // 0x90
        int32 Item4Mask{}; // 0x94
        FString Item5ID{}; // 0x98
        int32 Item5Num{}; // 0xA8
        int32 Item5Mask{}; // 0xAC

        // Functions.
    };


}
