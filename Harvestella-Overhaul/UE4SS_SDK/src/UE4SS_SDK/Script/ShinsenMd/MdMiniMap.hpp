#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdMiniMap
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FMdMiniMap& operator=(const FMdMiniMap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString MapID{}; // 0x10
        int32 SubID{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        FString MinimapTexturePath{}; // 0x28
        int32 MinimapCenterX{}; // 0x38
        int32 MinimapCenterY{}; // 0x3C
        int32 MinimapScale{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44
        FString FloorStrID{}; // 0x48

        // Functions.
    };


}
