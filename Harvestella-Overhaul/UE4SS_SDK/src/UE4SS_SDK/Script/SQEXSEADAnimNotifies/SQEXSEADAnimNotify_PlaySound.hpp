#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADBankSoundEntry.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USQEXSEADSoundAttenuation;

    // Super Size: 0x38
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADAnimNotify_PlaySound : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        FSQEXSEADBankSoundEntry BankSoundEntry{}; // 0x38
        float VolumeMultiplier{}; // 0x90
        float PitchMultiplier{}; // 0x94
        uint8 bFollow : 1{}; // 0x98 (0x1)
        uint8 padding_1 : 1{}; // 0x98 (0x2)
        uint8 padding_2 : 1{}; // 0x98 (0x4)
        uint8 padding_3 : 1{}; // 0x98 (0x8)
        uint8 padding_4 : 1{}; // 0x98 (0x10)
        uint8 padding_5 : 1{}; // 0x98 (0x20)
        uint8 padding_6 : 1{}; // 0x98 (0x40)
        uint8 padding_7 : 1{}; // 0x98 (0x80)
        uint8 padding_8[0x3]{}; // 0x99
        FName AttachName{}; // 0x9C
        uint8 padding_9[0x4]{}; // 0xA4
        USQEXSEADSoundAttenuation* OverrideAttenuationAsset{}; // 0xA8

        // Functions.
    };


}
