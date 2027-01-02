#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/ECollisionTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EInitialVelocityTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EObjectStateTypeEnum.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosPhysicsCollisionInfo.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AChaosSolverActor;
    class UChaosPhysicalMaterial;
    class UPhysicsAsset;

    // Super Size: 0xB0
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API USkeletalMeshSimulationComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xB0
        UChaosPhysicalMaterial* PhysicalMaterial{}; // 0xB8
        AChaosSolverActor* ChaosSolverActor{}; // 0xC0
        UPhysicsAsset* OverridePhysicsAsset{}; // 0xC8
        bool bSimulating{}; // 0xD0
        bool bNotifyCollisions{}; // 0xD1
        EObjectStateTypeEnum ObjectType{}; // 0xD2
        uint8 padding_2[0x1]{}; // 0xD3
        float Density{}; // 0xD4
        float MinMass{}; // 0xD8
        float MaxMass{}; // 0xDC
        ECollisionTypeEnum CollisionType{}; // 0xE0
        uint8 padding_3[0x3]{}; // 0xE1
        float ImplicitShapeParticlesPerUnitArea{}; // 0xE4
        int32 ImplicitShapeMinNumParticles{}; // 0xE8
        int32 ImplicitShapeMaxNumParticles{}; // 0xEC
        int32 MinLevelSetResolution{}; // 0xF0
        int32 MaxLevelSetResolution{}; // 0xF4
        int32 CollisionGroup{}; // 0xF8
        EInitialVelocityTypeEnum InitialVelocityType{}; // 0xFC
        uint8 padding_4[0x3]{}; // 0xFD
        FVector InitialLinearVelocity{}; // 0x100
        FVector InitialAngularVelocity{}; // 0x10C
        FMulticastScriptDelegate OnChaosPhysicsCollision{}; // 0x118
        uint8 padding_5[0x10]{}; // 0x128

        // Functions.
        void ReceivePhysicsCollision(FChaosPhysicsCollisionInfo& CollisionInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCollectionEngine.SkeletalMeshSimulationComponent:ReceivePhysicsCollision", 112)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CollisionInfo, FChaosPhysicsCollisionInfo, 0x0)
        }
    };


}
