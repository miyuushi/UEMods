#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USQEXSEADSoundBank;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_TimedPlaySe : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FGuid ID{}; // 0x30
        USQEXSEADSoundBank* SoundBank{}; // 0x40
        float VolumeMultiplier{}; // 0x48
        float PitchMultiplier{}; // 0x4C
        uint8 bFollow : 1{}; // 0x50 (0x1)
        uint8 padding_1 : 1{}; // 0x50 (0x2)
        uint8 padding_2 : 1{}; // 0x50 (0x4)
        uint8 padding_3 : 1{}; // 0x50 (0x8)
        uint8 padding_4 : 1{}; // 0x50 (0x10)
        uint8 padding_5 : 1{}; // 0x50 (0x20)
        uint8 padding_6 : 1{}; // 0x50 (0x40)
        uint8 padding_7 : 1{}; // 0x50 (0x80)
        uint8 padding_8[0x3]{}; // 0x51
        FName AttachName{}; // 0x54
        float CanceledFadeOut{}; // 0x5C
        uint8 padding_9[0x8]{}; // 0x60

        // Functions.
    };


}
