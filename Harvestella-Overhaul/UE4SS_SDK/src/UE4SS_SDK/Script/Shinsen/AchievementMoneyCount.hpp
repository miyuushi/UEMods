#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAchievementMoneyCount
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FAchievementMoneyCount& operator=(const FAchievementMoneyCount& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Get{}; // 0x0
        int32 Use{}; // 0x4

        // Functions.
    };


}
