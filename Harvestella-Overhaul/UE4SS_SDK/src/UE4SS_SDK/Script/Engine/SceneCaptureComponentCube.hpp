#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneCaptureComponent.hpp>

namespace WSDK
{
    class UTextureRenderTarget2D;
    class UTextureRenderTargetCube;

    // Super Size: 0x2B0
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x10)
    class RC_UE4SS_SDK_API USceneCaptureComponentCube : public WSDK::USceneCaptureComponent
    {
    public:
        // Properties.
        UTextureRenderTargetCube* TextureTarget{}; // 0x2B0
        bool bCaptureRotation{}; // 0x2B8
        uint8 padding_1[0x7]{}; // 0x2B9
        UTextureRenderTargetCube* TextureTargetLeft{}; // 0x2C0
        UTextureRenderTargetCube* TextureTargetRight{}; // 0x2C8
        UTextureRenderTarget2D* TextureTargetODS{}; // 0x2D0
        float IPD{}; // 0x2D8
        uint8 padding_2[0x4]{}; // 0x2DC

        // Functions.
        void CaptureScene()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCaptureComponentCube:CaptureScene", 0)
            UE_CALL_FUNCTION()
        }
    };


}
