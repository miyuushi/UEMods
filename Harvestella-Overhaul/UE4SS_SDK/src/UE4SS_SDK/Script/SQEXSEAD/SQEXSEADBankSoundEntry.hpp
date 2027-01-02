#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADSoundBank.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class USQEXSEADSoundBank;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSQEXSEADBankSoundEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FSQEXSEADBankSoundEntry& operator=(const FSQEXSEADBankSoundEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bSoftReference : 1{}; // 0x0 (0x1)
        uint8 padding_1 : 1{}; // 0x0 (0x2)
        uint8 padding_2 : 1{}; // 0x0 (0x4)
        uint8 padding_3 : 1{}; // 0x0 (0x8)
        uint8 padding_4 : 1{}; // 0x0 (0x10)
        uint8 padding_5 : 1{}; // 0x0 (0x20)
        uint8 padding_6 : 1{}; // 0x0 (0x40)
        uint8 padding_7 : 1{}; // 0x0 (0x80)
        uint8 padding_8[0x7]{}; // 0x1
        USQEXSEADSoundBank* SoundBank{}; // 0x8
        TSoftObjectPtr<USQEXSEADSoundBank> SoundBankAssetPtr{}; // 0x10
        uint8 bAssignedBySoundIndex : 1{}; // 0x38 (0x1)
        uint8 padding_9 : 1{}; // 0x38 (0x2)
        uint8 padding_10 : 1{}; // 0x38 (0x4)
        uint8 padding_11 : 1{}; // 0x38 (0x8)
        uint8 padding_12 : 1{}; // 0x38 (0x10)
        uint8 padding_13 : 1{}; // 0x38 (0x20)
        uint8 padding_14 : 1{}; // 0x38 (0x40)
        uint8 padding_15 : 1{}; // 0x38 (0x80)
        uint8 padding_16[0x3]{}; // 0x39
        FName SoundName{}; // 0x3C
        int32 SoundIndex{}; // 0x44
        FName SectionName{}; // 0x48
        FName ModeName{}; // 0x50

        // Functions.
    };


}
