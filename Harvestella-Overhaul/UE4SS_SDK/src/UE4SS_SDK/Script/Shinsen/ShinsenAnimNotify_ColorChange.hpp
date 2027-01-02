#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterColorChangeGroup.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_ColorChange : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        FCharacterColorChangeGroup Param{}; // 0x38
        bool bWeaponOnly{}; // 0x100
        uint8 padding_1[0x7]{}; // 0x101

        // Functions.
    };


}
