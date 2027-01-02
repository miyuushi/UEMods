#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/ColorConverterOutputPass.hpp>

namespace WSDK
{
    class UMediaCapture;
    class UMediaOutput;

    // Super Size: 0x78
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositingMediaCaptureOutput : public WSDK::UColorConverterOutputPass
    {
    public:
        // Properties.
        UMediaOutput* CaptureOutput{}; // 0x78
        UMediaCapture* ActiveCapture{}; // 0x80

        // Functions.
    };


}
