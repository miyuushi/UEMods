#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenCharacterStomach
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FShinsenCharacterStomach& operator=(const FShinsenCharacterStomach& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ItemId{}; // 0x0
        float Rate{}; // 0x10
        float Time{}; // 0x14
        float Timer{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
