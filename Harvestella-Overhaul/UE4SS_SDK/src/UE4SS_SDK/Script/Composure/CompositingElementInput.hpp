#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingElementPass.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositingElementInput : public WSDK::UCompositingElementPass
    {
    public:
        // Properties.
        bool bIntermediate{}; // 0x60
        uint8 padding_1[0x7]{}; // 0x61

        // Functions.
        UTexture* GenerateInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementInput:GenerateInput", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x0)
        }
    };


}
