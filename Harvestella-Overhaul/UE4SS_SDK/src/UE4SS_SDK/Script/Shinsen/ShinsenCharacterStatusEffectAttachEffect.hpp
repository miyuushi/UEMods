#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenEffectPack.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenCharacterStatusEffectAttachEffect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FShinsenCharacterStatusEffectAttachEffect& operator=(const FShinsenCharacterStatusEffectAttachEffect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x38]{}; // 0x0
        FShinsenEffectPack EffectPack{}; // 0x38

        // Functions.
    };


}
