#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FShinsenCharacterJobSlot
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FShinsenCharacterJobSlot& operator=(const FShinsenCharacterJobSlot& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bEnabled{}; // 0x0
        ECharacterJobType JobType{}; // 0x1
        uint8 padding_1[0xE]{}; // 0x2

        // Functions.
    };


}
