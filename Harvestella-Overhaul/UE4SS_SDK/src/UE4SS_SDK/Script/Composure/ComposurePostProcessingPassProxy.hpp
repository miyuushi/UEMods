#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/ComposurePostProcessPass.hpp>

namespace WSDK
{
    class UComposurePostProcessPassPolicy;
    class UMaterialInstanceDynamic;
    class UTexture;

    // Super Size: 0x220
    // Size: 0x220 (unaligned: 0x220, alignment: 0x10)
    class RC_UE4SS_SDK_API UComposurePostProcessingPassProxy : public WSDK::UComposurePostProcessPass
    {
    public:
        // Properties.
        UMaterialInstanceDynamic* SetupMID{}; // 0x218

        // Functions.
        void Execute(UTexture* PrePassInput, UComposurePostProcessPassPolicy* PostProcessPass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePostProcessingPassProxy:Execute", 16)
            UE_COPY_PROPERTY_CUSTOM(PrePassInput, UTexture*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PostProcessPass, UComposurePostProcessPassPolicy*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
