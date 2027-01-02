#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/DataTablePointInfoBase.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/NodalPointOffset.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x30 (unaligned: 0x30, alignment: 0x10)
    struct RC_UE4SS_SDK_API FNodalOffsetPointInfo : public WSDK::FDataTablePointInfoBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNodalOffsetPointInfo& operator=(const FNodalOffsetPointInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x8
        FNodalPointOffset NodalPointOffset{}; // 0x10

        // Functions.
    };


}
