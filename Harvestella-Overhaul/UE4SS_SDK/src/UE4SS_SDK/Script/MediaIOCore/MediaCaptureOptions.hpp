#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/EMediaCaptureCroppingType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMediaCaptureOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FMediaCaptureOptions& operator=(const FMediaCaptureOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EMediaCaptureCroppingType Crop{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FIntPoint CustomCapturePoint{}; // 0x4
        bool bResizeSourceBuffer{}; // 0xC
        bool bSkipFrameWhenRunningExpensiveTasks{}; // 0xD
        bool bConvertToDesiredPixelFormat{}; // 0xE
        bool bForceAlphaToOneOnConversion{}; // 0xF

        // Functions.
    };


}
