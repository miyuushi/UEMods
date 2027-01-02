#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/BaseFocusPoint.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DistortionZoomPoint.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDistortionFocusPoint : public WSDK::FBaseFocusPoint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FDistortionFocusPoint& operator=(const FDistortionFocusPoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Focus{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FRichCurve MapBlendingCurve{}; // 0x10
        TArray<FDistortionZoomPoint> ZoomPoints{}; // 0x90

        // Functions.
    };


}
