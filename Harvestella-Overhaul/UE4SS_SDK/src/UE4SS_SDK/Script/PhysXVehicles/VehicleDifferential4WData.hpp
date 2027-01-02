#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PhysXVehicles/EVehicleDifferential4W.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FVehicleDifferential4WData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FVehicleDifferential4WData& operator=(const FVehicleDifferential4WData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EVehicleDifferential4W::Type> DifferentialType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float FrontRearSplit{}; // 0x4
        float FrontLeftRightSplit{}; // 0x8
        float RearLeftRightSplit{}; // 0xC
        float CentreBias{}; // 0x10
        float FrontBias{}; // 0x14
        float RearBias{}; // 0x18

        // Functions.
    };


}
