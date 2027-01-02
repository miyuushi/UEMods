#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/ECollisionTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EImplicitTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EInitialVelocityTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EObjectStateTypeEnum.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosPhysicsCollisionInfo.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AChaosSolverActor;
    class UChaosPhysicalMaterial;
    class UPrimitiveComponent;

    // Super Size: 0xB0
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UStaticMeshSimulationComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xB0
        bool Simulating{}; // 0xB8
        bool bNotifyCollisions{}; // 0xB9
        EObjectStateTypeEnum ObjectType{}; // 0xBA
        uint8 padding_2[0x1]{}; // 0xBB
        float Mass{}; // 0xBC
        ECollisionTypeEnum CollisionType{}; // 0xC0
        EImplicitTypeEnum ImplicitType{}; // 0xC1
        uint8 padding_3[0x2]{}; // 0xC2
        int32 MinLevelSetResolution{}; // 0xC4
        int32 MaxLevelSetResolution{}; // 0xC8
        EInitialVelocityTypeEnum InitialVelocityType{}; // 0xCC
        uint8 padding_4[0x3]{}; // 0xCD
        FVector InitialLinearVelocity{}; // 0xD0
        FVector InitialAngularVelocity{}; // 0xDC
        float DamageThreshold{}; // 0xE8
        uint8 padding_5[0x4]{}; // 0xEC
        UChaosPhysicalMaterial* PhysicalMaterial{}; // 0xF0
        AChaosSolverActor* ChaosSolverActor{}; // 0xF8
        FMulticastScriptDelegate OnChaosPhysicsCollision{}; // 0x100
        uint8 padding_6[0x10]{}; // 0x110
        TArray<UPrimitiveComponent*> SimulatedComponents{}; // 0x120
        uint8 padding_7[0x8]{}; // 0x130

        // Functions.
        void ReceivePhysicsCollision(FChaosPhysicsCollisionInfo& CollisionInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.StaticMeshSimulationComponent:ReceivePhysicsCollision", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CollisionInfo, FChaosPhysicsCollisionInfo, 0x0)
        }
        void ForceRecreatePhysicsState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.StaticMeshSimulationComponent:ForceRecreatePhysicsState", 0)
            UE_CALL_FUNCTION()
        }
    };


}
