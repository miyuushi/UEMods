#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>

namespace WSDK
{
    class APostProcessVolume;

    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_BackFade : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        float FadeRate{}; // 0x30
        float FadeTime{}; // 0x34
        bool bSelfCharacter{}; // 0x38
        bool bTargetCharacter{}; // 0x39
        uint8 padding_1[0xE]{}; // 0x3A
        APostProcessVolume* PostProcessVolume{}; // 0x48

        // Functions.
    };


}
