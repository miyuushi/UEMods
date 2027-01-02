#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTimeEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FTimeEvent& operator=(const FTimeEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Kind{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x4

        // Functions.
    };


}
