#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADSoundBaseParameters.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x44 (unaligned: 0x44, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSQEXSEAD3DSoundParameters : public WSDK::FSQEXSEADSoundBaseParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x44;
        }

        FSQEXSEAD3DSoundParameters& operator=(const FSQEXSEAD3DSoundParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverrideAttenuation : 1{}; // 0x38 (0x1)
        uint8 padding_1 : 1{}; // 0x38 (0x2)
        uint8 padding_2 : 1{}; // 0x38 (0x4)
        uint8 padding_3 : 1{}; // 0x38 (0x8)
        uint8 padding_4 : 1{}; // 0x38 (0x10)
        uint8 padding_5 : 1{}; // 0x38 (0x20)
        uint8 padding_6 : 1{}; // 0x38 (0x40)
        uint8 padding_7 : 1{}; // 0x38 (0x80)
        uint8 padding_8[0x3]{}; // 0x39
        float InnerRange{}; // 0x3C
        float AudibleRange{}; // 0x40

        // Functions.
    };


}
