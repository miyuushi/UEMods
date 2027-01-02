#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PhysXVehicles/VehicleGearData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVehicleTransmissionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FVehicleTransmissionData& operator=(const FVehicleTransmissionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUseGearAutoBox{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float GearSwitchTime{}; // 0x4
        float GearAutoBoxLatency{}; // 0x8
        float FinalRatio{}; // 0xC
        TArray<FVehicleGearData> ForwardGears{}; // 0x10
        float ReverseGearRatio{}; // 0x20
        float NeutralGearUpRatio{}; // 0x24
        float ClutchStrength{}; // 0x28
        uint8 padding_2[0x4]{}; // 0x2C

        // Functions.
    };


}
