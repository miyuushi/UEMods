#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/LightmassPrimitiveSettings.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshComponentLODInfo.hpp>
#include <UE4SS_SDK/Script/Engine/StreamingTextureBuildInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x480
    // Size: 0x4E0 (unaligned: 0x4E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UStaticMeshComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        int32 ForcedLodModel{}; // 0x478
        int32 PreviousLODLevel{}; // 0x47C
        int32 MinLOD{}; // 0x480
        int32 SubDivisionStepSize{}; // 0x484
        UStaticMesh* StaticMesh{}; // 0x488
        FColor WireframeColorOverride{}; // 0x490
        uint8 bEvaluateWorldPositionOffset : 1{}; // 0x494 (0x1)
        uint8 bOverrideWireframeColor : 1{}; // 0x494 (0x2)
        uint8 bOverrideMinLod : 1{}; // 0x494 (0x4)
        uint8 bOverrideNavigationExport : 1{}; // 0x494 (0x8)
        uint8 bForceNavigationObstacle : 1{}; // 0x494 (0x10)
        uint8 bDisallowMeshPaintPerInstance : 1{}; // 0x494 (0x20)
        uint8 bIgnoreInstanceForTextureStreaming : 1{}; // 0x494 (0x40)
        uint8 bOverrideLightMapRes : 1{}; // 0x494 (0x80)
        uint8 bCastDistanceFieldIndirectShadow : 1{}; // 0x495 (0x1)
        uint8 bOverrideDistanceFieldSelfShadowBias : 1{}; // 0x495 (0x2)
        uint8 bUseSubDivisions : 1{}; // 0x495 (0x4)
        uint8 bUseDefaultCollision : 1{}; // 0x495 (0x8)
        uint8 bReverseCulling : 1{}; // 0x495 (0x10)
        uint8 padding_1 : 1{}; // 0x495 (0x20)
        uint8 padding_2 : 1{}; // 0x495 (0x40)
        uint8 padding_3 : 1{}; // 0x495 (0x80)
        uint8 padding_4[0x2]{}; // 0x496
        int32 OverriddenLightMapRes{}; // 0x498
        float DistanceFieldIndirectShadowMinVisibility{}; // 0x49C
        float DistanceFieldSelfShadowBias{}; // 0x4A0
        float StreamingDistanceMultiplier{}; // 0x4A4
        TArray<FStaticMeshComponentLODInfo> LODData{}; // 0x4A8
        TArray<FStreamingTextureBuildInfo> StreamingTextureData{}; // 0x4B8
        FLightmassPrimitiveSettings LightmassSettings{}; // 0x4C8

        // Functions.
        bool SetStaticMesh(UStaticMesh* NewMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMeshComponent:SetStaticMesh", 9)
            UE_COPY_PROPERTY_CUSTOM(NewMesh, UStaticMesh*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void SetReverseCulling(bool ReverseCulling)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMeshComponent:SetReverseCulling", 1)
            UE_COPY_PROPERTY_CUSTOM(ReverseCulling, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForcedLodModel(int32 NewForcedLodModel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMeshComponent:SetForcedLodModel", 4)
            UE_COPY_PROPERTY_CUSTOM(NewForcedLodModel, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEvaluateWorldPositionOffsetInRayTracing(bool NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMeshComponent:SetEvaluateWorldPositionOffsetInRayTracing", 1)
            UE_COPY_PROPERTY_CUSTOM(NewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDistanceFieldSelfShadowBias(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMeshComponent:SetDistanceFieldSelfShadowBias", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRep_StaticMesh(UStaticMesh* OldStaticMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMeshComponent:OnRep_StaticMesh", 8)
            UE_COPY_PROPERTY_CUSTOM(OldStaticMesh, UStaticMesh*, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetLocalBounds(FVector& Min, FVector& Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.StaticMeshComponent:GetLocalBounds", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Min, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Max, FVector, 0xC)
        }
    };


}
