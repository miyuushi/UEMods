#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdItemCategory.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UMdMapItemCategory : public WSDK::UObject
    {
    public:
        // Properties.
        TMap<FString, FMdItemCategory> MdMap{}; // 0x28
        FMdItemCategory Dummy{}; // 0x78
        uint8 padding_1[0xB0]{}; // 0xA0

        // Functions.
        FMdItemCategory GetMd(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.MdMapItemCategory:GetMd", 56)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMdItemCategory, 0x10)
        }
    };


}
