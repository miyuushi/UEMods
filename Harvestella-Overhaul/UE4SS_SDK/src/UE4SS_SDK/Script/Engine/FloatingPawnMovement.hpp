#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PawnMovementComponent.hpp>

namespace WSDK
{
    // Super Size: 0x138
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UFloatingPawnMovement : public WSDK::UPawnMovementComponent
    {
    public:
        // Properties.
        float MaxSpeed{}; // 0x138
        float Acceleration{}; // 0x13C
        float Deceleration{}; // 0x140
        float TurningBoost{}; // 0x144
        uint8 bPositionCorrected : 1{}; // 0x148 (0x1)
        uint8 padding_1[0x7]{}; // 0x149

        // Functions.
    };


}
