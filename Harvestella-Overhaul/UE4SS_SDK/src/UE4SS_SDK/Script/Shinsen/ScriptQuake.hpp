#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FScriptQuake
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FScriptQuake& operator=(const FScriptQuake& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool IsQuake{}; // 0x0
        bool IsUnlimited{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float Range{}; // 0x4
        float Timer{}; // 0x8
        uint8 padding_2[0x4]{}; // 0xC
        FString ID{}; // 0x10

        // Functions.
    };


}
