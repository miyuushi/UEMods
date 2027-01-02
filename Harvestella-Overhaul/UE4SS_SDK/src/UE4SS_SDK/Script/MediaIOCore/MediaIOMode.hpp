#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/EMediaIOStandardType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMediaIOMode
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMediaIOMode& operator=(const FMediaIOMode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFrameRate FrameRate{}; // 0x0
        FIntPoint Resolution{}; // 0x8
        EMediaIOStandardType Standard{}; // 0x10
        int32 DeviceModeIdentifier{}; // 0x14

        // Functions.
    };


}
