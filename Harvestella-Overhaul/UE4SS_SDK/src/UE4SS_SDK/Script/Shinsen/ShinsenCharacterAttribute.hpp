#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenCharacterAttribute
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FShinsenCharacterAttribute& operator=(const FShinsenCharacterAttribute& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTexture2D* Icon{}; // 0x0

        // Functions.
    };


}
