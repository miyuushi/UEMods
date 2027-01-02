#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterColorChangeParam.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterColorChangeGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC8;
        }

        FCharacterColorChangeGroup& operator=(const FCharacterColorChangeGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bChangeBaseColor{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FCharacterColorChangeParam BaseColorParam{}; // 0x8
        float BaseColorTime{}; // 0x40
        bool bChangeFresnelColor{}; // 0x44
        uint8 padding_2[0x3]{}; // 0x45
        FCharacterColorChangeParam FresnelColorParam{}; // 0x48
        float FresnelColorTime{}; // 0x80
        bool bChangeAlpha{}; // 0x84
        uint8 padding_3[0x3]{}; // 0x85
        FCharacterColorChangeParam AlphaParam{}; // 0x88
        float AlphaTime{}; // 0xC0
        uint8 padding_4[0x4]{}; // 0xC4

        // Functions.
    };


}
