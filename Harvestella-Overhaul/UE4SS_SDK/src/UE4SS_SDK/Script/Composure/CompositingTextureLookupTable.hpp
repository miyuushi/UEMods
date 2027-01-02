#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ICompositingTextureLookupTable : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool FindNamedPassResult(FName LookupName, UTexture*& OutTexture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingTextureLookupTable:FindNamedPassResult", 17)
            UE_COPY_PROPERTY_CUSTOM(LookupName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTexture, UTexture*, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
