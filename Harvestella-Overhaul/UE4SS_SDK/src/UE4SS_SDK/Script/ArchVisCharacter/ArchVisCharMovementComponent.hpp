#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/CharacterMovementComponent.hpp>

namespace WSDK
{
    // Super Size: 0xAF0
    // Size: 0xB40 (unaligned: 0xB40, alignment: 0x10)
    class RC_UE4SS_SDK_API UArchVisCharMovementComponent : public WSDK::UCharacterMovementComponent
    {
    public:
        // Properties.
        FRotator RotationalAcceleration{}; // 0xAF0
        FRotator RotationalDeceleration{}; // 0xAFC
        FRotator MaxRotationalVelocity{}; // 0xB08
        float MinPitch{}; // 0xB14
        float MaxPitch{}; // 0xB18
        float WalkingFriction{}; // 0xB1C
        float WalkingSpeed{}; // 0xB20
        float WalkingAcceleration{}; // 0xB24
        uint8 padding_1[0x18]{}; // 0xB28

        // Functions.
    };


}
