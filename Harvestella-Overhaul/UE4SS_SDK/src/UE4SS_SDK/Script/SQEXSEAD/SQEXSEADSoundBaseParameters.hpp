#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSQEXSEADSoundBaseParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FSQEXSEADSoundBaseParameters& operator=(const FSQEXSEADSoundBaseParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float VolumeMultiplier{}; // 0x0
        float PitchMultiplier{}; // 0x4
        float FadeInTime{}; // 0x8
        float StartSeekTime{}; // 0xC
        float StartDelayTime{}; // 0x10
        uint8 bEnableLPF : 1{}; // 0x14 (0x1)
        uint8 padding_1 : 1{}; // 0x14 (0x2)
        uint8 padding_2 : 1{}; // 0x14 (0x4)
        uint8 padding_3 : 1{}; // 0x14 (0x8)
        uint8 padding_4 : 1{}; // 0x14 (0x10)
        uint8 padding_5 : 1{}; // 0x14 (0x20)
        uint8 padding_6 : 1{}; // 0x14 (0x40)
        uint8 padding_7 : 1{}; // 0x14 (0x80)
        uint8 padding_8[0x3]{}; // 0x15
        float LPFValue{}; // 0x18
        float SwitchValue{}; // 0x1C
        uint8 bEnable_Slot0_ZeroOne : 1{}; // 0x20 (0x1)
        uint8 padding_9 : 1{}; // 0x20 (0x2)
        uint8 padding_10 : 1{}; // 0x20 (0x4)
        uint8 padding_11 : 1{}; // 0x20 (0x8)
        uint8 padding_12 : 1{}; // 0x20 (0x10)
        uint8 padding_13 : 1{}; // 0x20 (0x20)
        uint8 padding_14 : 1{}; // 0x20 (0x40)
        uint8 padding_15 : 1{}; // 0x20 (0x80)
        uint8 padding_16[0x3]{}; // 0x21
        float Slot0_ZeroOneValue{}; // 0x24
        uint8 bEnable_Slot1_ZeroOne : 1{}; // 0x28 (0x1)
        uint8 padding_17 : 1{}; // 0x28 (0x2)
        uint8 padding_18 : 1{}; // 0x28 (0x4)
        uint8 padding_19 : 1{}; // 0x28 (0x8)
        uint8 padding_20 : 1{}; // 0x28 (0x10)
        uint8 padding_21 : 1{}; // 0x28 (0x20)
        uint8 padding_22 : 1{}; // 0x28 (0x40)
        uint8 padding_23 : 1{}; // 0x28 (0x80)
        uint8 padding_24[0x3]{}; // 0x29
        float Slot1_ZeroOneValue{}; // 0x2C
        int32 ExternalID{}; // 0x30
        uint8 padding_25[0x4]{}; // 0x34

        // Functions.
    };


}
