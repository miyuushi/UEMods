#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterJobSlot.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FShinsenCharacterJobSlots
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FShinsenCharacterJobSlots& operator=(const FShinsenCharacterJobSlots& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FShinsenCharacterJobSlot JobSlotU{}; // 0x0
        FShinsenCharacterJobSlot JobSlotL{}; // 0x10
        FShinsenCharacterJobSlot JobSlotB{}; // 0x20
        FShinsenCharacterJobSlot JobSlotR{}; // 0x30

        // Functions.
    };


}
