#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    class UVectorField;

    // Super Size: 0x450
    // Size: 0x480 (unaligned: 0x480, alignment: 0x10)
    class RC_UE4SS_SDK_API UVectorFieldComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        UVectorField* VectorField{}; // 0x450
        float Intensity{}; // 0x458
        float Tightness{}; // 0x45C
        uint8 bPreviewVectorField : 1{}; // 0x460 (0x1)
        uint8 padding_1[0x1F]{}; // 0x461

        // Functions.
        void SetIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.VectorFieldComponent:SetIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
