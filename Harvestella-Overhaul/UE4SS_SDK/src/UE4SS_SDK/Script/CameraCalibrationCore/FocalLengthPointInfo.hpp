#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DataTablePointInfoBase.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/FocalLengthInfo.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFocalLengthPointInfo : public WSDK::FDataTablePointInfoBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FFocalLengthPointInfo& operator=(const FFocalLengthPointInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFocalLengthInfo FocalLengthInfo{}; // 0x8

        // Functions.
    };


}
