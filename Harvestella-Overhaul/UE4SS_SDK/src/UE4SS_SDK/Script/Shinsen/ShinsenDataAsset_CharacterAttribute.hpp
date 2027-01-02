#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterAttribute.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenDataAsset_CharacterAttribute : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FShinsenCharacterAttribute Attribute[12]{}; // 0x30

        // Functions.
    };


}
