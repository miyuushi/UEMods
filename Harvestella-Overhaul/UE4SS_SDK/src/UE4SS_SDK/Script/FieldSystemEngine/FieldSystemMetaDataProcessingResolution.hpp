#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EFieldResolutionType.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldSystemMetaData.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UFieldSystemMetaDataProcessingResolution;

    // Super Size: 0xB0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFieldSystemMetaDataProcessingResolution : public WSDK::UFieldSystemMetaData
    {
    public:
        // Properties.
        TEnumAsByte<EFieldResolutionType> ResolutionType{}; // 0xB0
        uint8 padding_1[0x7]{}; // 0xB1

        // Functions.
        UFieldSystemMetaDataProcessingResolution* SetMetaDataaProcessingResolutionType(TEnumAsByte<EFieldResolutionType> ResolutionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemMetaDataProcessingResolution:SetMetaDataaProcessingResolutionType", 16)
            UE_COPY_PROPERTY_CUSTOM(ResolutionType, TEnumAsByte<EFieldResolutionType>, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UFieldSystemMetaDataProcessingResolution*, 0x8)
        }
    };


}
