#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PhysXVehicles/WheeledVehicleMovementComponent.hpp>

namespace WSDK
{
    // Super Size: 0x290
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API USimpleWheeledVehicleMovementComponent : public WSDK::UWheeledVehicleMovementComponent
    {
    public:
        // Properties.

        // Functions.
        void SetSteerAngle(float SteerAngle, int32 WheelIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.SimpleWheeledVehicleMovementComponent:SetSteerAngle", 8)
            UE_COPY_PROPERTY_CUSTOM(SteerAngle, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WheelIndex, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetDriveTorque(float DriveTorque, int32 WheelIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.SimpleWheeledVehicleMovementComponent:SetDriveTorque", 8)
            UE_COPY_PROPERTY_CUSTOM(DriveTorque, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WheelIndex, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetBrakeTorque(float BrakeTorque, int32 WheelIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.SimpleWheeledVehicleMovementComponent:SetBrakeTorque", 8)
            UE_COPY_PROPERTY_CUSTOM(BrakeTorque, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WheelIndex, int32, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
