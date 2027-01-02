#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_DeadEffect : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        float BlackTime{}; // 0x38
        float DissolveTime{}; // 0x3C
        FLinearColor DissolveColor{}; // 0x40
        bool UseCustomEffectParamater{}; // 0x50
        uint8 padding_1[0x3]{}; // 0x51
        float SpriteRate{}; // 0x54
        float DustRate{}; // 0x58
        float AuraRate{}; // 0x5C

        // Functions.
    };


}
