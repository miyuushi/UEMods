#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVehicleGearData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FVehicleGearData& operator=(const FVehicleGearData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Ratio{}; // 0x0
        float DownRatio{}; // 0x4
        float UpRatio{}; // 0x8

        // Functions.
    };


}
