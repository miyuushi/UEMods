#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/BaseFocusPoint.hpp>
#include <UE4SS_SDK/Script/Engine/RichCurve.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNodalOffsetFocusPoint : public WSDK::FBaseFocusPoint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x310;
        }

        FNodalOffsetFocusPoint& operator=(const FNodalOffsetFocusPoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Focus{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FRichCurve LocationOffset[3]{}; // 0x10
        FRichCurve RotationOffset[3]{}; // 0x190

        // Functions.
    };


}
