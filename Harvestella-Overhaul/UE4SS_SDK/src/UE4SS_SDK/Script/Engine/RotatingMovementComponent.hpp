#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/MovementComponent.hpp>

namespace WSDK
{
    // Super Size: 0xF0
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API URotatingMovementComponent : public WSDK::UMovementComponent
    {
    public:
        // Properties.
        FRotator RotationRate{}; // 0xF0
        FVector PivotTranslation{}; // 0xFC
        uint8 bRotationInLocalSpace : 1{}; // 0x108 (0x1)
        uint8 padding_1[0x7]{}; // 0x109

        // Functions.
    };


}
