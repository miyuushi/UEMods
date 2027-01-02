#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RigidBodyBase.hpp>

namespace WSDK
{
    class AActor;
    class UPhysicsConstraintComponent;

    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API APhysicsConstraintActor : public WSDK::ARigidBodyBase
    {
    public:
        // Properties.
        UPhysicsConstraintComponent* ConstraintComp{}; // 0x220
        AActor* ConstraintActor1{}; // 0x228
        AActor* ConstraintActor2{}; // 0x230
        uint8 bDisableCollision : 1{}; // 0x238 (0x1)
        uint8 padding_1[0x7]{}; // 0x239

        // Functions.
    };


}
