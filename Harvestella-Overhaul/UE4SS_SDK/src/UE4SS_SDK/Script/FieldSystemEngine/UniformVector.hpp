#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeVector.hpp>

namespace WSDK
{
    class UUniformVector;

    // Super Size: 0xB0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUniformVector : public WSDK::UFieldNodeVector
    {
    public:
        // Properties.
        float Magnitude{}; // 0xB0
        FVector Direction{}; // 0xB4

        // Functions.
        UUniformVector* SetUniformVector(float Magnitude, FVector Direction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.UniformVector:SetUniformVector", 24)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, float, 0x0)
            UE_COPY_VECTOR(Direction, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUniformVector*, 0x10)
        }
    };


}
