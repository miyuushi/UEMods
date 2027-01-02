#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterColorChangeGroup.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_ColorChange : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FCharacterColorChangeGroup Param{}; // 0x30
        bool bWeaponOnly{}; // 0xF8
        uint8 padding_1[0x7]{}; // 0xF9

        // Functions.
    };


}
