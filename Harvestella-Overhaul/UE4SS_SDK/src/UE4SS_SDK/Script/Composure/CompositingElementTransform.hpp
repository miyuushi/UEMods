#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingElementPass.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ACameraActor;
    class UComposurePostProcessingPassProxy;
    class UTexture;

    // Super Size: 0x60
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositingElementTransform : public WSDK::UCompositingElementPass
    {
    public:
        // Properties.
        bool bIntermediate{}; // 0x60
        uint8 padding_1[0xF]{}; // 0x61

        // Functions.
        UTexture* FindNamedPrePassResult(FName PassLookupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementTransform:FindNamedPrePassResult", 16)
            UE_COPY_PROPERTY_CUSTOM(PassLookupName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x8)
        }
        UTexture* ApplyTransform(UTexture* Input, UComposurePostProcessingPassProxy* PostProcessProxy, ACameraActor* TargetCamera)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementTransform:ApplyTransform", 32)
            UE_COPY_PROPERTY_CUSTOM(Input, UTexture*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PostProcessProxy, UComposurePostProcessingPassProxy*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TargetCamera, ACameraActor*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x18)
        }
    };


}
