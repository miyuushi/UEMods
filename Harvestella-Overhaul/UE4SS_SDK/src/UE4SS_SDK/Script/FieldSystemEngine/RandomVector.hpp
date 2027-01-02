#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeVector.hpp>

namespace WSDK
{
    class URandomVector;

    // Super Size: 0xB0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API URandomVector : public WSDK::UFieldNodeVector
    {
    public:
        // Properties.
        float Magnitude{}; // 0xB0
        uint8 padding_1[0x4]{}; // 0xB4

        // Functions.
        URandomVector* SetRandomVector(float Magnitude)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.RandomVector:SetRandomVector", 16)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(URandomVector*, 0x8)
        }
    };


}
