#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingElementInput.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingMaterial.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x68
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositingMediaInput : public WSDK::UCompositingElementInput
    {
    public:
        // Properties.
        FCompositingMaterial MediaTransformMaterial{}; // 0x68
        UMaterialInterface* DefaultMaterial{}; // 0x1C0
        UMaterialInterface* DefaultTestPlateMaterial{}; // 0x1C8
        UMaterialInstanceDynamic* FallbackMID{}; // 0x1D0

        // Functions.
    };


}
