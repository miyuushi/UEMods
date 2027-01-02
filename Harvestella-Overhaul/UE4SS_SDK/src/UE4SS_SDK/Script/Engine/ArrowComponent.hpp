#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    // Super Size: 0x450
    // Size: 0x470 (unaligned: 0x470, alignment: 0x10)
    class RC_UE4SS_SDK_API UArrowComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        FColor ArrowColor{}; // 0x450
        float ArrowSize{}; // 0x454
        float ArrowLength{}; // 0x458
        float ScreenSize{}; // 0x45C
        uint8 bIsScreenSizeScaled : 1{}; // 0x460 (0x1)
        uint8 bTreatAsASprite : 1{}; // 0x460 (0x2)
        uint8 padding_1[0xF]{}; // 0x461

        // Functions.
        void SetArrowColor(FLinearColor NewColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ArrowComponent:SetArrowColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
