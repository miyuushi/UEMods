#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdMap
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FMdMap& operator=(const FMdMap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString RegionID{}; // 0x10
        bool bInvalid{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21
        FString MapGroup{}; // 0x28
        FString AreaKind{}; // 0x38
        FString BgmID{}; // 0x48
        FString BgmNightID{}; // 0x58
        FString Path{}; // 0x68
        FString PathDS{}; // 0x78
        bool bHaveSeason{}; // 0x88
        bool bWeatherDisabled{}; // 0x89
        uint8 padding_2[0x6]{}; // 0x8A
        FString MinimapID{}; // 0x90
        int32 RoomKind{}; // 0xA0
        uint8 padding_3[0x4]{}; // 0xA4
        FString GetOutMapID{}; // 0xA8
        FString GetOutStartID{}; // 0xB8

        // Functions.
    };


}
