#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FScriptTag
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FScriptTag& operator=(const FScriptTag& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor Color{}; // 0x0
        int32 FontSizeFD{}; // 0x10
        int32 RubyOfsX{}; // 0x14
        int32 OutlineSize{}; // 0x18
        FLinearColor ColorPrev{}; // 0x1C
        bool IsTransparent{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}
