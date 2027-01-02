#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADSoundBank.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class USQEXSEADSoundBank;

    // Super Size: 0x8
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSQEXSEADMusicLabelData : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FSQEXSEADMusicLabelData& operator=(const FSQEXSEADMusicLabelData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName LabelName{}; // 0x8
        TSoftObjectPtr<USQEXSEADSoundBank> Bank{}; // 0x10
        FName SoundName{}; // 0x38
        uint8 bEnableOverrideCrossFade : 1{}; // 0x40 (0x1)
        uint8 bOverrideCrossFade : 1{}; // 0x40 (0x2)
        uint8 padding_1 : 1{}; // 0x40 (0x4)
        uint8 padding_2 : 1{}; // 0x40 (0x8)
        uint8 padding_3 : 1{}; // 0x40 (0x10)
        uint8 padding_4 : 1{}; // 0x40 (0x20)
        uint8 padding_5 : 1{}; // 0x40 (0x40)
        uint8 padding_6 : 1{}; // 0x40 (0x80)
        uint8 padding_7[0x3]{}; // 0x41
        float OverrideFadeInTime{}; // 0x44
        float OverrideFadeOutTime{}; // 0x48
        float OverrideCrossFadeTime{}; // 0x4C
        float OverrideResumeFadeInTime{}; // 0x50
        FName SectionName{}; // 0x54
        FName ModeName{}; // 0x5C
        FName SkipSectionName{}; // 0x64
        FName RestartSectionName{}; // 0x6C
        uint8 padding_8[0x4]{}; // 0x74

        // Functions.
    };


}
