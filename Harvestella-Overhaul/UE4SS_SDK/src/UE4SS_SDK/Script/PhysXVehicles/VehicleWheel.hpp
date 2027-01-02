#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/PhysXVehicles/EWheelSweepType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UStaticMesh;
    class UTireConfig;
    class UTireType;
    class UWheeledVehicleMovementComponent;

    // Super Size: 0x28
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UVehicleWheel : public WSDK::UObject
    {
    public:
        // Properties.
        UStaticMesh* CollisionMesh{}; // 0x28
        bool bDontCreateShape{}; // 0x30
        bool bAutoAdjustCollisionSize{}; // 0x31
        uint8 padding_1[0x2]{}; // 0x32
        FVector Offset{}; // 0x34
        float ShapeRadius{}; // 0x40
        float ShapeWidth{}; // 0x44
        float Mass{}; // 0x48
        float DampingRate{}; // 0x4C
        float SteerAngle{}; // 0x50
        bool bAffectedByHandbrake{}; // 0x54
        uint8 padding_2[0x3]{}; // 0x55
        UTireType* TireType{}; // 0x58
        UTireConfig* TireConfig{}; // 0x60
        float LatStiffMaxLoad{}; // 0x68
        float LatStiffValue{}; // 0x6C
        float LongStiffValue{}; // 0x70
        float SuspensionForceOffset{}; // 0x74
        float SuspensionMaxRaise{}; // 0x78
        float SuspensionMaxDrop{}; // 0x7C
        float SuspensionNaturalFrequency{}; // 0x80
        float SuspensionDampingRatio{}; // 0x84
        TEnumAsByte<EWheelSweepType> SweepType{}; // 0x88
        uint8 padding_3[0x3]{}; // 0x89
        float MaxBrakeTorque{}; // 0x8C
        float MaxHandBrakeTorque{}; // 0x90
        uint8 padding_4[0x4]{}; // 0x94
        UWheeledVehicleMovementComponent* VehicleSim{}; // 0x98
        int32 WheelIndex{}; // 0xA0
        float DebugLongSlip{}; // 0xA4
        float DebugLatSlip{}; // 0xA8
        float DebugNormalizedTireLoad{}; // 0xAC
        uint8 padding_5[0x4]{}; // 0xB0
        float DebugWheelTorque{}; // 0xB4
        float DebugLongForce{}; // 0xB8
        float DebugLatForce{}; // 0xBC
        FVector Location{}; // 0xC0
        FVector OldLocation{}; // 0xCC
        FVector Velocity{}; // 0xD8
        uint8 padding_6[0xC]{}; // 0xE4

        // Functions.
        bool IsInAir()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.VehicleWheel:IsInAir", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetSuspensionOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.VehicleWheel:GetSuspensionOffset", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetSteerAngle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.VehicleWheel:GetSteerAngle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetRotationAngle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.VehicleWheel:GetRotationAngle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
