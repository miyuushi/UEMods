#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class USceneCaptureComponent2D;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UComposurePostProcessPassPolicy : public WSDK::UObject
    {
    public:
        // Properties.

        // Functions.
        void SetupPostProcess(USceneCaptureComponent2D* SceneCapture, UMaterialInterface*& TonemapperOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePostProcessPassPolicy:SetupPostProcess", 16)
            UE_COPY_PROPERTY_CUSTOM(SceneCapture, USceneCaptureComponent2D*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TonemapperOverride, UMaterialInterface*, 0x8)
        }
    };


}
