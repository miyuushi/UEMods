#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEyeTrackerGazeData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FEyeTrackerGazeData& operator=(const FEyeTrackerGazeData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector GazeOrigin{}; // 0x0
        FVector GazeDirection{}; // 0xC
        FVector FixationPoint{}; // 0x18
        float ConfidenceValue{}; // 0x24

        // Functions.
    };


}
