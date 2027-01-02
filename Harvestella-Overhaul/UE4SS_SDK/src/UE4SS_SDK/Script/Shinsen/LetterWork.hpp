#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLetterWork
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FLetterWork& operator=(const FLetterWork& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool IsDisp{}; // 0x0
        bool IsRead{}; // 0x1
        bool IsExistItem{}; // 0x2
        bool IsGetItem{}; // 0x3
        int32 GlobalTime{}; // 0x4
        int32 AddOrder{}; // 0x8
        int32 DelayDays{}; // 0xC

        // Functions.
    };


}
