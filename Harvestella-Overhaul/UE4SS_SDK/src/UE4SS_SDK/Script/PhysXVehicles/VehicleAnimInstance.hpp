#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>

namespace WSDK
{
    class AWheeledVehicle;
    class UWheeledVehicleMovementComponent;

    // Super Size: 0x2C0
    // Size: 0xA60 (unaligned: 0xA60, alignment: 0x10)
    class RC_UE4SS_SDK_API UVehicleAnimInstance : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x798]{}; // 0x2B8
        UWheeledVehicleMovementComponent* WheeledVehicleMovementComponent{}; // 0xA50
        uint8 padding_2[0x8]{}; // 0xA58

        // Functions.
        AWheeledVehicle* GetVehicle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PhysXVehicles.VehicleAnimInstance:GetVehicle", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AWheeledVehicle*, 0x0)
        }
    };


}
