#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>

namespace WSDK
{
    class USQEXSEADSoundBank;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_PlayVoice : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        USQEXSEADSoundBank* SoundBank{}; // 0x38
        float VolumeMultiplier{}; // 0x40
        float PitchMultiplier{}; // 0x44

        // Functions.
    };


}
