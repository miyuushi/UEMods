#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/LensDistortionModelHandlerBase.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USphericalLensDistortionModelHandler : public WSDK::ULensDistortionModelHandlerBase
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0xA8

        // Functions.
    };


}
