#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBodySetup;
    class UMaterialInterface;

    // Super Size: 0x450
    // Size: 0x510 (unaligned: 0x510, alignment: 0x10)
    class RC_UE4SS_SDK_API UMRMeshComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x450
        UMaterialInterface* Material{}; // 0x460
        UMaterialInterface* WireframeMaterial{}; // 0x468
        bool bCreateMeshProxySections{}; // 0x470
        bool bUpdateNavMeshOnMeshUpdate{}; // 0x471
        bool bNeverCreateCollisionMesh{}; // 0x472
        uint8 padding_2[0x5]{}; // 0x473
        UBodySetup* CachedBodySetup{}; // 0x478
        TArray<UBodySetup*> BodySetups{}; // 0x480
        uint8 padding_3[0x80]{}; // 0x490

        // Functions.
        void SetWireframeMaterial(UMaterialInterface* InMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MRMeshComponent:SetWireframeMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(InMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWireframeColor(FLinearColor& InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MRMeshComponent:SetWireframeColor", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InColor, FLinearColor, 0x0)
        }
        void SetUseWireframe(bool bUseWireframe)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MRMeshComponent:SetUseWireframe", 1)
            UE_COPY_PROPERTY_CUSTOM(bUseWireframe, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableMeshOcclusion(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MRMeshComponent:SetEnableMeshOcclusion", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsConnected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MRMeshComponent:IsConnected", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FLinearColor GetWireframeColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MRMeshComponent:GetWireframeColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        bool GetUseWireframe()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MRMeshComponent:GetUseWireframe", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetEnableMeshOcclusion()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MRMeshComponent:GetEnableMeshOcclusion", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ForceNavMeshUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MRMeshComponent:ForceNavMeshUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void Clear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MRMeshComponent:Clear", 0)
            UE_CALL_FUNCTION()
        }
    };


}
