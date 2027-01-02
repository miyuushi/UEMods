#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/BaseLensTable.hpp>
#include <UE4SS_SDK/Script/CameraCalibrationCore/STMapFocusPoint.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSTMapTable : public WSDK::FBaseLensTable
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSTMapTable& operator=(const FSTMapTable& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FSTMapFocusPoint> FocusPoints{}; // 0x10

        // Functions.
    };


}
