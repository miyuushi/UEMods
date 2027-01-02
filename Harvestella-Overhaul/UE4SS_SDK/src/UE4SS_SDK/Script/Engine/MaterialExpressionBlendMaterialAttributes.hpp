#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialAttributeBlend.hpp>
#include <UE4SS_SDK/Script/Engine/ExpressionInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialAttributesInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialExpression.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialExpressionBlendMaterialAttributes : public WSDK::UMaterialExpression
    {
    public:
        // Properties.
        FMaterialAttributesInput A{}; // 0x40
        FMaterialAttributesInput B{}; // 0x58
        FExpressionInput Alpha{}; // 0x70
        TEnumAsByte<EMaterialAttributeBlend::Type> PixelAttributeBlendType{}; // 0x84
        TEnumAsByte<EMaterialAttributeBlend::Type> VertexAttributeBlendType{}; // 0x85
        uint8 padding_1[0x2]{}; // 0x86

        // Functions.
    };


}
