#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MinimalViewInfo.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x6B0 (unaligned: 0x6B0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FCameraCacheEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x6B0;
        }

        FCameraCacheEntry& operator=(const FCameraCacheEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Timestamp{}; // 0x0
        uint8 padding_1[0xC]{}; // 0x4
        FMinimalViewInfo POV{}; // 0x10

        // Functions.
    };


}
