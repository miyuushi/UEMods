#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingElementPass.hpp>

namespace WSDK
{
    class UComposurePostProcessingPassProxy;
    class UTexture;

    // Super Size: 0x60
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositingElementOutput : public WSDK::UCompositingElementPass
    {
    public:
        // Properties.

        // Functions.
        void RelayOutput(UTexture* FinalResult, UComposurePostProcessingPassProxy* PostProcessProxy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementOutput:RelayOutput", 16)
            UE_COPY_PROPERTY_CUSTOM(FinalResult, UTexture*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PostProcessProxy, UComposurePostProcessingPassProxy*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
