#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADBankSoundEntry.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USQEXSEADSoundAttenuation;

    // Super Size: 0x30
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADAnimNotifyState_PlaySound : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FSQEXSEADBankSoundEntry BankSoundEntry{}; // 0x30
        float VolumeMultiplier{}; // 0x88
        float PitchMultiplier{}; // 0x8C
        float FadeOutTime{}; // 0x90
        float StartSeekTime{}; // 0x94
        float StartDelayTime{}; // 0x98
        uint8 bFollow : 1{}; // 0x9C (0x1)
        uint8 padding_1 : 1{}; // 0x9C (0x2)
        uint8 padding_2 : 1{}; // 0x9C (0x4)
        uint8 padding_3 : 1{}; // 0x9C (0x8)
        uint8 padding_4 : 1{}; // 0x9C (0x10)
        uint8 padding_5 : 1{}; // 0x9C (0x20)
        uint8 padding_6 : 1{}; // 0x9C (0x40)
        uint8 padding_7 : 1{}; // 0x9C (0x80)
        uint8 padding_8[0x3]{}; // 0x9D
        FName AttachName{}; // 0xA0
        USQEXSEADSoundAttenuation* OverrideAttenuationAsset{}; // 0xA8
        uint8 padding_9[0x50]{}; // 0xB0

        // Functions.
    };


}
