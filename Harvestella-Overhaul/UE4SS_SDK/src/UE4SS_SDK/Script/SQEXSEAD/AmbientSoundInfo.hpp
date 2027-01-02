#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADBankSoundEntry.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAmbientSoundInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FAmbientSoundInfo& operator=(const FAmbientSoundInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSQEXSEADBankSoundEntry BankSoundEntry{}; // 0x0
        float Volume{}; // 0x58
        float FadeInTime{}; // 0x5C
        float FadeOutTime{}; // 0x60
        float FadeTime{}; // 0x64
        uint8 bExcludeInactiveAmbients : 1{}; // 0x68 (0x1)
        uint8 padding_1[0x7]{}; // 0x69

        // Functions.
    };


}
