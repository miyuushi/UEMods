#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/ComposurePostProcessPass.hpp>
#include <UE4SS_SDK/Script/Engine/LensBloomSettings.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;

    // Super Size: 0x220
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UComposureLensBloomPass : public WSDK::UComposurePostProcessPass
    {
    public:
        // Properties.
        FLensBloomSettings Settings{}; // 0x218
        UMaterialInstanceDynamic* TonemapperReplacingMID{}; // 0x2D0
        uint8 padding_1[0x8]{}; // 0x2D8

        // Functions.
        void SetTonemapperReplacingMaterial(UMaterialInstanceDynamic* Material)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureLensBloomPass:SetTonemapperReplacingMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInstanceDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BloomToRenderTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureLensBloomPass:BloomToRenderTarget", 0)
            UE_CALL_FUNCTION()
        }
    };


}
