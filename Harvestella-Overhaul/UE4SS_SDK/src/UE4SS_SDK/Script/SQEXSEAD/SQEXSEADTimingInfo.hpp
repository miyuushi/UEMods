#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSQEXSEADTimingInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FSQEXSEADTimingInfo& operator=(const FSQEXSEADTimingInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Bar{}; // 0x0
        int32 Beat{}; // 0x4
        int32 Unit{}; // 0x8
        float Sec{}; // 0xC

        // Functions.
    };


}
