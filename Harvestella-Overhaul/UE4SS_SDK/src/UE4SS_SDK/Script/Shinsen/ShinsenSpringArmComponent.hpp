#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/SpringArmComponent.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenSpringArmComponent : public WSDK::USpringArmComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        float LockOnCameraLagSpeed{}; // 0x288
        uint8 padding_2[0x20]{}; // 0x28C
        float LerpSpeedTargetOffset{}; // 0x2AC
        float LerpSpeedSocketOffset{}; // 0x2B0
        float LerpSpeedTargetArmLength{}; // 0x2B4
        bool bUseInterpolationTime{}; // 0x2B8
        uint8 padding_3[0x3]{}; // 0x2B9
        float InterpolationSpeed{}; // 0x2BC
        uint8 padding_4[0x4]{}; // 0x2C0
        float PropSize{}; // 0x2C4
        TEnumAsByte<ECollisionChannel> PropChannel{}; // 0x2C8
        uint8 padding_5[0x3]{}; // 0x2C9
        float CollisionPlaneOffsetZ{}; // 0x2CC

        // Functions.
    };


}
