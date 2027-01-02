#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterJobParam.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xAB0 (unaligned: 0xAB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenDataAsset_CharacterJobParam : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FShinsenCharacterJobParam Param{}; // 0x30

        // Functions.
    };


}
