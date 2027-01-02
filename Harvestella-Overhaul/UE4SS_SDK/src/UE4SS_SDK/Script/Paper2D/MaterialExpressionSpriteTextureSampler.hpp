#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpressionTextureSampleParameter2D.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionSpriteTextureSampler : public WSDK::UMaterialExpressionTextureSampleParameter2D
    {
    public:
        // Properties.
        bool bSampleAdditionalTextures{}; // 0x80
        uint8 padding_1[0x3]{}; // 0x81
        int32 AdditionalSlotIndex{}; // 0x84
        FText SlotDisplayName{}; // 0x88

        // Functions.
    };


}
