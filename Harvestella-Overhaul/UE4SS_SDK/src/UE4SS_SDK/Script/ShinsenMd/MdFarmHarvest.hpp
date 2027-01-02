#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdFarmHarvest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF8;
        }

        FMdFarmHarvest& operator=(const FMdFarmHarvest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CropID{}; // 0x10
        FString CropIdHQ{}; // 0x20
        int32 MinNumLv1{}; // 0x30
        int32 MaxNumLv1{}; // 0x34
        int32 MinNumHQLv1{}; // 0x38
        int32 MaxNumHQLv1{}; // 0x3C
        int32 HQRateLv1{}; // 0x40
        int32 MinNumLv2{}; // 0x44
        int32 MaxNumLv2{}; // 0x48
        int32 MinNumHQLv2{}; // 0x4C
        int32 MaxNumHQLv2{}; // 0x50
        int32 HQRateLv2{}; // 0x54
        int32 MinNumLv3{}; // 0x58
        int32 MaxNumLv3{}; // 0x5C
        int32 MinNumHQLv3{}; // 0x60
        int32 MaxNumHQLv3{}; // 0x64
        int32 HQRateLv3{}; // 0x68
        int32 MinNumLv4{}; // 0x6C
        int32 MaxNumLv4{}; // 0x70
        int32 MinNumHQLv4{}; // 0x74
        int32 MaxNumHQLv4{}; // 0x78
        int32 HQRateLv4{}; // 0x7C
        int32 MinNumLv5{}; // 0x80
        int32 MaxNumLv5{}; // 0x84
        int32 MinNumHQLv5{}; // 0x88
        int32 MaxNumHQLv5{}; // 0x8C
        int32 HQRateLv5{}; // 0x90
        int32 MinNumLv6{}; // 0x94
        int32 MaxNumLv6{}; // 0x98
        int32 MinNumHQLv6{}; // 0x9C
        int32 MaxNumHQLv6{}; // 0xA0
        int32 HQRateLv6{}; // 0xA4
        int32 MinNumLv7{}; // 0xA8
        int32 MaxNumLv7{}; // 0xAC
        int32 MinNumHQLv7{}; // 0xB0
        int32 MaxNumHQLv7{}; // 0xB4
        int32 HQRateLv7{}; // 0xB8
        int32 MinNumLv8{}; // 0xBC
        int32 MaxNumLv8{}; // 0xC0
        int32 MinNumHQLv8{}; // 0xC4
        int32 MaxNumHQLv8{}; // 0xC8
        int32 HQRateLv8{}; // 0xCC
        int32 MinNumLv9{}; // 0xD0
        int32 MaxNumLv9{}; // 0xD4
        int32 MinNumHQLv9{}; // 0xD8
        int32 MaxNumHQLv9{}; // 0xDC
        int32 HQRateLv9{}; // 0xE0
        int32 MinNumLv10{}; // 0xE4
        int32 MaxNumLv10{}; // 0xE8
        int32 MinNumHQLv10{}; // 0xEC
        int32 MaxNumHQLv10{}; // 0xF0
        int32 HQRateLv10{}; // 0xF4

        // Functions.
    };


}
