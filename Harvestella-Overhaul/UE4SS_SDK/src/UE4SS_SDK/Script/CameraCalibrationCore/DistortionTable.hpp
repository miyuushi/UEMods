#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/BaseLensTable.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DistortionFocusPoint.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDistortionTable : public WSDK::FBaseLensTable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FDistortionTable& operator=(const FDistortionTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FDistortionFocusPoint> FocusPoints{}; // 0x10

        // Functions.
    };


}
