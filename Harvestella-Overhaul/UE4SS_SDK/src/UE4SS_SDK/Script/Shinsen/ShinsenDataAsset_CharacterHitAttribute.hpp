#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterHitAttribute.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenDataAsset_CharacterHitAttribute : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FShinsenCharacterHitAttribute HitAttribute[9]{}; // 0x30
        FShinsenCharacterHitAttribute HitCritical{}; // 0x108
        FShinsenCharacterHitAttribute HitBreak{}; // 0x120
        FShinsenCharacterHitAttribute HitDoubleBreak{}; // 0x138
        FShinsenCharacterHitAttribute HitGuard{}; // 0x150

        // Functions.
    };


}
