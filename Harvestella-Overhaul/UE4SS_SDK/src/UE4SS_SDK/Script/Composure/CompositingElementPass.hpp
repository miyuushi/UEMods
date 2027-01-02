#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureRenderTargetFormat.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTextureRenderTarget2D;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositingElementPass : public WSDK::UObject
    {
    public:
        // Properties.
        bool bEnabled{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        FName PassName{}; // 0x2C
        uint8 padding_2[0x2C]{}; // 0x34

        // Functions.
        void SetPassEnabled(bool bSetEnabledTo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementPass:SetPassEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bSetEnabledTo, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementPass:Reset", 0)
            UE_CALL_FUNCTION()
        }
        UTextureRenderTarget2D* RequestRenderTarget(FIntPoint Dimensions, TEnumAsByte<ETextureRenderTargetFormat> Format)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementPass:RequestRenderTarget", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Dimensions.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Dimensions.Y, 0x0, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Format, TEnumAsByte<ETextureRenderTargetFormat>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextureRenderTarget2D*, 0x10)
        }
        UTextureRenderTarget2D* RequestNativelyFormattedTarget(float RenderScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementPass:RequestNativelyFormattedTarget", 16)
            UE_COPY_PROPERTY_CUSTOM(RenderScale, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextureRenderTarget2D*, 0x8)
        }
        bool ReleaseRenderTarget(UTextureRenderTarget2D* AssignedTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementPass:ReleaseRenderTarget", 9)
            UE_COPY_PROPERTY_CUSTOM(AssignedTarget, UTextureRenderTarget2D*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void OnFrameEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementPass:OnFrameEnd", 0)
            UE_CALL_FUNCTION()
        }
        void OnFrameBegin(bool bCameraCutThisFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementPass:OnFrameBegin", 1)
            UE_COPY_PROPERTY_CUSTOM(bCameraCutThisFrame, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementPass:OnEnabled", 0)
            UE_CALL_FUNCTION()
        }
        void OnDisabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementPass:OnDisabled", 0)
            UE_CALL_FUNCTION()
        }
        bool IsPassEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementPass:IsPassEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
