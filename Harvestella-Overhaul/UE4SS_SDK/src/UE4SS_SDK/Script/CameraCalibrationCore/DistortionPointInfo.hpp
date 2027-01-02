#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DataTablePointInfoBase.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DistortionInfo.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDistortionPointInfo : public WSDK::FDataTablePointInfoBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FDistortionPointInfo& operator=(const FDistortionPointInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDistortionInfo DistortionInfo{}; // 0x8

        // Functions.
    };


}
