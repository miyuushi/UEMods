#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Pawn.hpp>

namespace WSDK
{
    class UPawnMovementComponent;
    class USphereComponent;
    class UStaticMeshComponent;

    // Super Size: 0x280
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API ADefaultPawn : public WSDK::APawn
    {
    public:
        // Properties.
        float BaseTurnRate{}; // 0x280
        float BaseLookUpRate{}; // 0x284
        UPawnMovementComponent* MovementComponent{}; // 0x288
        USphereComponent* CollisionComponent{}; // 0x290
        UStaticMeshComponent* MeshComponent{}; // 0x298
        uint8 bAddDefaultMovementBindings : 1{}; // 0x2A0 (0x1)
        uint8 padding_1[0x7]{}; // 0x2A1

        // Functions.
        void TurnAtRate(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DefaultPawn:TurnAtRate", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveUp_World(float Val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DefaultPawn:MoveUp_World", 4)
            UE_COPY_PROPERTY_CUSTOM(Val, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveRight(float Val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DefaultPawn:MoveRight", 4)
            UE_COPY_PROPERTY_CUSTOM(Val, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveForward(float Val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DefaultPawn:MoveForward", 4)
            UE_COPY_PROPERTY_CUSTOM(Val, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void LookUpAtRate(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DefaultPawn:LookUpAtRate", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
