#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneCapture.hpp>

namespace WSDK
{
    class USceneCaptureComponent2D;

    // Super Size: 0x230
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API ASceneCapture2D : public WSDK::ASceneCapture
    {
    public:
        // Properties.
        USceneCaptureComponent2D* CaptureComponent2D{}; // 0x230

        // Functions.
        void OnInterpToggle(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SceneCapture2D:OnInterpToggle", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
