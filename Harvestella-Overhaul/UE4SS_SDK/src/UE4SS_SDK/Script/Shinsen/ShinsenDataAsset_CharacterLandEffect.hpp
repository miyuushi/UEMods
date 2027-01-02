#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterLandEffect.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xAD0 (unaligned: 0xAD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenDataAsset_CharacterLandEffect : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FShinsenCharacterLandEffect Walk[17]{}; // 0x30
        FShinsenCharacterLandEffect Run[17]{}; // 0x250
        FShinsenCharacterLandEffect JumpStart[17]{}; // 0x470
        FShinsenCharacterLandEffect LandingFoot[17]{}; // 0x690
        FShinsenCharacterLandEffect LandingBody[17]{}; // 0x8B0

        // Functions.
    };


}
