#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UTextureRenderTarget2D;

    // Super Size: 0x200
    // Size: 0x270 (unaligned: 0x270, alignment: 0x10)
    class RC_UE4SS_SDK_API UFrameCaptureComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        bool bCaptureEveryFrame{}; // 0x1F8
        uint8 padding_1[0x7]{}; // 0x1F9
        UTextureRenderTarget2D* TextureTarget{}; // 0x200
        uint8 padding_2[0x68]{}; // 0x208

        // Functions.
        void CaptureScene()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.FrameCaptureComponent:CaptureScene", 0)
            UE_CALL_FUNCTION()
        }
    };


}
