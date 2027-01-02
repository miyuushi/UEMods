#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenDataAsset_CharacterJobParam.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UShinsenDataAsset_CharacterJobParam;

    // Super Size: 0x30
    // Size: 0x210 (unaligned: 0x210, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenDataAsset_CharacterJobParams : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TSoftObjectPtr<UShinsenDataAsset_CharacterJobParam> Param[12]{}; // 0x30

        // Functions.
    };


}
