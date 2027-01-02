#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FShinsenSoundParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FShinsenSoundParam& operator=(const FShinsenSoundParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SoundName{}; // 0x0
        float VolumeMulti{}; // 0x8
        float PitchMulti{}; // 0xC
        float FadeInTime{}; // 0x10
        float StartSeekTime{}; // 0x14
        FVector LocationOffset{}; // 0x18
        bool bOverrideAttenuation{}; // 0x24
        uint8 padding_1[0x3]{}; // 0x25
        float InnerRange{}; // 0x28
        float AudibleRange{}; // 0x2C

        // Functions.
    };


}
