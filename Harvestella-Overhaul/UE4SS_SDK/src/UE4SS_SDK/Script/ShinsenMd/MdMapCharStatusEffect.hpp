#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdCharStatusEffect.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UMdMapCharStatusEffect : public WSDK::UObject
    {
    public:
        // Properties.
        TMap<FString, FMdCharStatusEffect> MdMap{}; // 0x28
        FMdCharStatusEffect Dummy{}; // 0x78
        uint8 padding_1[0xB0]{}; // 0xD8

        // Functions.
        FMdCharStatusEffect GetMd(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.MdMapCharStatusEffect:GetMd", 112)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMdCharStatusEffect, 0x10)
        }
    };


}
