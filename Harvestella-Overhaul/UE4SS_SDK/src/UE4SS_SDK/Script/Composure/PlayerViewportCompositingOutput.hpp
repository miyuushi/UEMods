#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/ColorConverterOutputPass.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UPlayerCompOutputCameraModifier;

    // Super Size: 0x78
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayerViewportCompositingOutput : public WSDK::UColorConverterOutputPass
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x78
        int32 PlayerIndex{}; // 0x80
        uint8 padding_2[0x4]{}; // 0x84
        UPlayerCompOutputCameraModifier* ActiveCamModifier{}; // 0x88
        UMaterialInterface* TonemapperBaseMat{}; // 0x90
        UMaterialInterface* PreTonemapBaseMat{}; // 0x98
        UMaterialInstanceDynamic* ViewportOverrideMID{}; // 0xA0
        uint8 padding_3[0x8]{}; // 0xA8

        // Functions.
    };


}
