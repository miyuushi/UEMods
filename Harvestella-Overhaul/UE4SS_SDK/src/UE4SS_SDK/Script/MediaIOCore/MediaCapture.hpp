#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/EPixelFormat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/EMediaCaptureState.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/MediaCaptureOptions.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMediaOutput;
    class UTextureRenderTarget2D;

    // Super Size: 0x28
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UMediaCapture : public WSDK::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnStateChanged{}; // 0x28
        uint8 padding_1[0x18]{}; // 0x38
        UMediaOutput* MediaOutput{}; // 0x50
        uint8 padding_2[0x20]{}; // 0x58
        UTextureRenderTarget2D* CapturingRenderTarget{}; // 0x78
        uint8 padding_3[0x88]{}; // 0x80

        // Functions.
        bool UpdateTextureRenderTarget2D(UTextureRenderTarget2D* RenderTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaIOCore.MediaCapture:UpdateTextureRenderTarget2D", 9)
            UE_COPY_PROPERTY_CUSTOM(RenderTarget, UTextureRenderTarget2D*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void StopCapture(bool bAllowPendingFrameToBeProcess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaIOCore.MediaCapture:StopCapture", 1)
            UE_COPY_PROPERTY_CUSTOM(bAllowPendingFrameToBeProcess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMediaOutput(UMediaOutput* InMediaOutput)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaIOCore.MediaCapture:SetMediaOutput", 8)
            UE_COPY_PROPERTY_CUSTOM(InMediaOutput, UMediaOutput*, 0x0)
            UE_CALL_FUNCTION()
        }
        EMediaCaptureState GetState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaIOCore.MediaCapture:GetState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EMediaCaptureState, 0x0)
        }
        FIntPoint GetDesiredSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaIOCore.MediaCapture:GetDesiredSize", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        TEnumAsByte<EPixelFormat> GetDesiredPixelFormat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaIOCore.MediaCapture:GetDesiredPixelFormat", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EPixelFormat>, 0x0)
        }
        bool CaptureTextureRenderTarget2D(UTextureRenderTarget2D* RenderTarget, FMediaCaptureOptions CaptureOptions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaIOCore.MediaCapture:CaptureTextureRenderTarget2D", 25)
            UE_COPY_PROPERTY_CUSTOM(RenderTarget, UTextureRenderTarget2D*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMediaCaptureCroppingType, CaptureOptions.Crop, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FIntPoint, CaptureOptions.CustomCapturePoint, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CaptureOptions.bResizeSourceBuffer, 0x8, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CaptureOptions.bSkipFrameWhenRunningExpensiveTasks, 0x8, 0xD)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CaptureOptions.bConvertToDesiredPixelFormat, 0x8, 0xE)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CaptureOptions.bForceAlphaToOneOnConversion, 0x8, 0xF)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool CaptureActiveSceneViewport(FMediaCaptureOptions CaptureOptions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaIOCore.MediaCapture:CaptureActiveSceneViewport", 17)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EMediaCaptureCroppingType, CaptureOptions.Crop, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FIntPoint, CaptureOptions.CustomCapturePoint, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CaptureOptions.bResizeSourceBuffer, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CaptureOptions.bSkipFrameWhenRunningExpensiveTasks, 0x0, 0xD)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CaptureOptions.bConvertToDesiredPixelFormat, 0x0, 0xE)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CaptureOptions.bForceAlphaToOneOnConversion, 0x0, 0xF)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
