#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DataTablePointInfoBase.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/STMapInfo.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSTMapPointInfo : public WSDK::FDataTablePointInfoBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSTMapPointInfo& operator=(const FSTMapPointInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSTMapInfo STMapInfo{}; // 0x8

        // Functions.
    };


}
