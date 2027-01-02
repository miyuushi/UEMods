#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAchievementItemCount
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FAchievementItemCount& operator=(const FAchievementItemCount& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 GetNum{}; // 0x0
        int32 Use{}; // 0x4
        int32 ShipCount{}; // 0x8
        int32 ShipNum{}; // 0xC
        int32 BuyNum{}; // 0x10

        // Functions.
    };


}
