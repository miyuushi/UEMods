#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class APlayerCameraManager;
    class UComposurePlayerCompositingCameraModifier;
    class UMaterialInstanceDynamic;
    class UTextureRenderTarget2D;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UComposurePlayerCompositingTarget : public WSDK::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        APlayerCameraManager* PlayerCameraManager{}; // 0x30
        UComposurePlayerCompositingCameraModifier* PlayerCameraModifier{}; // 0x38
        UMaterialInstanceDynamic* ReplaceTonemapperMID{}; // 0x40
        uint8 padding_2[0x28]{}; // 0x48

        // Functions.
        void SetRenderTarget(UTextureRenderTarget2D* RenderTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePlayerCompositingTarget:SetRenderTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(RenderTarget, UTextureRenderTarget2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        APlayerCameraManager* SetPlayerCameraManager(APlayerCameraManager* PlayerCameraManager)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePlayerCompositingTarget:SetPlayerCameraManager", 16)
            UE_COPY_PROPERTY_CUSTOM(PlayerCameraManager, APlayerCameraManager*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerCameraManager*, 0x8)
        }
        APlayerCameraManager* GetPlayerCameraManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePlayerCompositingTarget:GetPlayerCameraManager", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerCameraManager*, 0x0)
        }
    };


}
