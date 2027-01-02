#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterStatusEffect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x138;
        }

        FCharacterStatusEffect& operator=(const FCharacterStatusEffect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x130]{}; // 0x0
        UTexture2D* Icon{}; // 0x130

        // Functions.
    };


}
