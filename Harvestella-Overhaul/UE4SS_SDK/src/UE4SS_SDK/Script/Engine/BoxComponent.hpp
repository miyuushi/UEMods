#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ShapeComponent.hpp>

namespace WSDK
{
    // Super Size: 0x470
    // Size: 0x480 (unaligned: 0x480, alignment: 0x10)
    class RC_UE4SS_SDK_API UBoxComponent : public WSDK::UShapeComponent
    {
    public:
        // Properties.
        FVector BoxExtent{}; // 0x468
        float LineThickness{}; // 0x474
        uint8 padding_1[0x8]{}; // 0x478

        // Functions.
        void SetBoxExtent(FVector InBoxExtent, bool bUpdateOverlaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BoxComponent:SetBoxExtent", 13)
            UE_COPY_VECTOR(InBoxExtent, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bUpdateOverlaps, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        FVector GetUnscaledBoxExtent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BoxComponent:GetUnscaledBoxExtent", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetScaledBoxExtent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.BoxComponent:GetScaledBoxExtent", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
    };


}
