#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/PhysXVehicles/VehicleDifferential4WData.hpp>
#include <UE4SS_SDK/Script/PhysXVehicles/VehicleEngineData.hpp>
#include <UE4SS_SDK/Script/PhysXVehicles/VehicleTransmissionData.hpp>
#include <UE4SS_SDK/Script/PhysXVehicles/WheeledVehicleMovementComponent.hpp>

namespace WSDK
{
    // Super Size: 0x290
    // Size: 0x408 (unaligned: 0x408, alignment: 0x8)
    class RC_UE4SS_SDK_API UWheeledVehicleMovementComponent4W : public WSDK::UWheeledVehicleMovementComponent
    {
    public:
        // Properties.
        FVehicleEngineData EngineSetup{}; // 0x290
        FVehicleDifferential4WData DifferentialSetup{}; // 0x330
        float AckermannAccuracy{}; // 0x34C
        FVehicleTransmissionData TransmissionSetup{}; // 0x350
        FRuntimeFloatCurve SteeringCurve{}; // 0x380

        // Functions.
    };


}
