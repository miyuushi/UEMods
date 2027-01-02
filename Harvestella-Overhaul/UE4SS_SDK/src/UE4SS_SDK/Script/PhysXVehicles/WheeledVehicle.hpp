#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Pawn.hpp>

namespace WSDK
{
    class USkeletalMeshComponent;
    class UWheeledVehicleMovementComponent;

    // Super Size: 0x280
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API AWheeledVehicle : public WSDK::APawn
    {
    public:
        // Properties.
        USkeletalMeshComponent* Mesh{}; // 0x280
        UWheeledVehicleMovementComponent* VehicleMovement{}; // 0x288

        // Functions.
    };


}
