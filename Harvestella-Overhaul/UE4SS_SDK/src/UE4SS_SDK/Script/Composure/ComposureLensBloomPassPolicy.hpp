#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/ComposurePostProcessPassPolicy.hpp>
#include <UE4SS_SDK/Script/Engine/LensBloomSettings.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x28
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UComposureLensBloomPassPolicy : public WSDK::UComposurePostProcessPassPolicy
    {
    public:
        // Properties.
        FLensBloomSettings Settings{}; // 0x28
        UMaterialInterface* ReplacementMaterial{}; // 0xE0
        FName BloomIntensityParamName{}; // 0xE8
        UMaterialInstanceDynamic* TonemapperReplacmentMID{}; // 0xF0

        // Functions.
    };


}
