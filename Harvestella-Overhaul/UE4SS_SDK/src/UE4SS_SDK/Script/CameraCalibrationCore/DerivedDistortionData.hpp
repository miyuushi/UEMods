#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DistortionData.hpp>

namespace WSDK
{
    class UTextureRenderTarget2D;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDerivedDistortionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FDerivedDistortionData& operator=(const FDerivedDistortionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDistortionData DistortionData{}; // 0x0
        UTextureRenderTarget2D* UndistortionDisplacementMap{}; // 0x18
        UTextureRenderTarget2D* DistortionDisplacementMap{}; // 0x20
        uint8 padding_1[0x8]{}; // 0x28

        // Functions.
    };


}
