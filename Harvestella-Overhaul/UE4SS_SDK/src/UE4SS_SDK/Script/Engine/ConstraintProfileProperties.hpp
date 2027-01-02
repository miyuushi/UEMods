#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AngularDriveConstraint.hpp>
#include <UE4SS_SDK/Script/Engine/ConeConstraint.hpp>
#include <UE4SS_SDK/Script/Engine/LinearConstraint.hpp>
#include <UE4SS_SDK/Script/Engine/LinearDriveConstraint.hpp>
#include <UE4SS_SDK/Script/Engine/TwistConstraint.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x114 (unaligned: 0x114, alignment: 0x4)
    struct RC_UE4SS_SDK_API FConstraintProfileProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x114;
        }

        FConstraintProfileProperties& operator=(const FConstraintProfileProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float ProjectionLinearTolerance{}; // 0x0
        float ProjectionAngularTolerance{}; // 0x4
        float ProjectionLinearAlpha{}; // 0x8
        float ProjectionAngularAlpha{}; // 0xC
        float LinearBreakThreshold{}; // 0x10
        float LinearPlasticityThreshold{}; // 0x14
        float AngularBreakThreshold{}; // 0x18
        float AngularPlasticityThreshold{}; // 0x1C
        FLinearConstraint LinearLimit{}; // 0x20
        FConeConstraint ConeLimit{}; // 0x3C
        FTwistConstraint TwistLimit{}; // 0x5C
        FLinearDriveConstraint LinearDrive{}; // 0x78
        FAngularDriveConstraint AngularDrive{}; // 0xC4
        uint8 bDisableCollision : 1{}; // 0x110 (0x1)
        uint8 bParentDominates : 1{}; // 0x110 (0x2)
        uint8 bEnableProjection : 1{}; // 0x110 (0x4)
        uint8 bEnableSoftProjection : 1{}; // 0x110 (0x8)
        uint8 bAngularBreakable : 1{}; // 0x110 (0x10)
        uint8 bAngularPlasticity : 1{}; // 0x110 (0x20)
        uint8 bLinearBreakable : 1{}; // 0x110 (0x40)
        uint8 bLinearPlasticity : 1{}; // 0x110 (0x80)
        uint8 padding_1[0x3]{}; // 0x111

        // Functions.
    };


}
