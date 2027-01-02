#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/MediaIOConnection.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/MediaIOMode.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMediaIOConfiguration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FMediaIOConfiguration& operator=(const FMediaIOConfiguration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsInput{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FMediaIOConnection MediaConnection{}; // 0x4
        FMediaIOMode MediaMode{}; // 0x24

        // Functions.
    };


}
