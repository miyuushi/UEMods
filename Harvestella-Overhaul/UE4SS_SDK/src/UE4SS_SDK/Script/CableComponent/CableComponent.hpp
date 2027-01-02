#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ComponentReference.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class USceneComponent;

    // Super Size: 0x480
    // Size: 0x510 (unaligned: 0x510, alignment: 0x10)
    class RC_UE4SS_SDK_API UCableComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        bool bAttachStart{}; // 0x478
        bool bAttachEnd{}; // 0x479
        uint8 padding_1[0x6]{}; // 0x47A
        FComponentReference AttachEndTo{}; // 0x480
        FName AttachEndToSocketName{}; // 0x4A8
        FVector EndLocation{}; // 0x4B0
        float CableLength{}; // 0x4BC
        int32 NumSegments{}; // 0x4C0
        float SubstepTime{}; // 0x4C4
        int32 SolverIterations{}; // 0x4C8
        bool bEnableStiffness{}; // 0x4CC
        bool bUseSubstepping{}; // 0x4CD
        bool bSkipCableUpdateWhenNotVisible{}; // 0x4CE
        bool bSkipCableUpdateWhenNotOwnerRecentlyRendered{}; // 0x4CF
        bool bEnableCollision{}; // 0x4D0
        uint8 padding_2[0x3]{}; // 0x4D1
        float CollisionFriction{}; // 0x4D4
        FVector CableForce{}; // 0x4D8
        float CableGravityScale{}; // 0x4E4
        float CableWidth{}; // 0x4E8
        int32 NumSides{}; // 0x4EC
        float TileMaterial{}; // 0x4F0
        uint8 padding_3[0x1C]{}; // 0x4F4

        // Functions.
        void SetAttachEndToComponent(USceneComponent* Component, FName SocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CableComponent.CableComponent:SetAttachEndToComponent", 16)
            UE_COPY_PROPERTY_CUSTOM(Component, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SocketName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetAttachEndTo(AActor* Actor, FName ComponentProperty, FName SocketName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CableComponent.CableComponent:SetAttachEndTo", 24)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ComponentProperty, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SocketName, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void GetCableParticleLocations(TArray<FVector>& Locations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CableComponent.CableComponent:GetCableParticleLocations", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Locations, TArray<FVector>, 0x0)
        }
        USceneComponent* GetAttachedComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CableComponent.CableComponent:GetAttachedComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneComponent*, 0x0)
        }
        AActor* GetAttachedActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CableComponent.CableComponent:GetAttachedActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
    };


}
