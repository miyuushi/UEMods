#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdLiveStockIndividual.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UMdMapLiveStockIndividual : public WSDK::UObject
    {
    public:
        // Properties.
        TMap<FString, FMdLiveStockIndividual> MdMap{}; // 0x28
        FMdLiveStockIndividual Dummy{}; // 0x78
        uint8 padding_1[0xB0]{}; // 0xA8

        // Functions.
        FMdLiveStockIndividual GetMd(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.MdMapLiveStockIndividual:GetMd", 64)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMdLiveStockIndividual, 0x10)
        }
    };


}
