#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UComposurePostProcessBlendable;
    class UMaterialInterface;
    class USceneCaptureComponent2D;
    class UTextureRenderTarget2D;

    // Super Size: 0x200
    // Size: 0x220 (unaligned: 0x218, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UComposurePostProcessPass : public WSDK::USceneComponent
    {
    public:
        // Properties.
        USceneCaptureComponent2D* SceneCapture{}; // 0x1F8
        UComposurePostProcessBlendable* BlendableInterface{}; // 0x200
        UMaterialInterface* SetupMaterial{}; // 0x208
        UMaterialInterface* TonemapperReplacement{}; // 0x210

        // Functions.
        void SetSetupMaterial(UMaterialInterface* Material)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePostProcessPass:SetSetupMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOutputRenderTarget(UTextureRenderTarget2D* RenderTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePostProcessPass:SetOutputRenderTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(RenderTarget, UTextureRenderTarget2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        UMaterialInterface* GetSetupMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePostProcessPass:GetSetupMaterial", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInterface*, 0x0)
        }
        UTextureRenderTarget2D* GetOutputRenderTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePostProcessPass:GetOutputRenderTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextureRenderTarget2D*, 0x0)
        }
    };
    #pragma pack(pop)


}
