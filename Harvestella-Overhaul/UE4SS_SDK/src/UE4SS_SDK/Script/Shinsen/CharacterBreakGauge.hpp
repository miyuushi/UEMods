#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterAttr.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCharacterBreakGauge
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FCharacterBreakGauge& operator=(const FCharacterBreakGauge& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Point{}; // 0x0
        float Timer{}; // 0x4
        ECharacterAttr Attr{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        int32 Rate{}; // 0xC

        // Functions.
    };


}
