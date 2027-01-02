#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DerivedDistortionData.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/STMapInfo.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSTMapZoomPoint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FSTMapZoomPoint& operator=(const FSTMapZoomPoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Zoom{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        FSTMapInfo STMapInfo{}; // 0x8
        FDerivedDistortionData DerivedDistortionData{}; // 0x10
        bool bIsCalibrationPoint{}; // 0x40
        uint8 padding_2[0x7]{}; // 0x41

        // Functions.
    };


}
