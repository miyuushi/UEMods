#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVehicleEngineData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FVehicleEngineData& operator=(const FVehicleEngineData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRuntimeFloatCurve TorqueCurve{}; // 0x0
        float MaxRPM{}; // 0x88
        float MOI{}; // 0x8C
        float DampingRateFullThrottle{}; // 0x90
        float DampingRateZeroThrottleClutchEngaged{}; // 0x94
        float DampingRateZeroThrottleClutchDisengaged{}; // 0x98
        uint8 padding_1[0x4]{}; // 0x9C

        // Functions.
    };


}
