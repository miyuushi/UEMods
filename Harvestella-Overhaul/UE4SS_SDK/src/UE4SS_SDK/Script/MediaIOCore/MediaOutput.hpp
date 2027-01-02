#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMediaCapture;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UMediaOutput : public WSDK::UObject
    {
    public:
        // Properties.
        int32 NumberOfTextureBuffers{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
        bool Validate(FString& OutFailureReason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaIOCore.MediaOutput:Validate", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFailureReason, FString, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        UMediaCapture* CreateMediaCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MediaIOCore.MediaOutput:CreateMediaCapture", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMediaCapture*, 0x0)
        }
    };


}
