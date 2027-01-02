#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAchievementFarmPetCount
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FAchievementFarmPetCount& operator=(const FAchievementFarmPetCount& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Count{}; // 0x0
        int32 Petted{}; // 0x4
        int32 Product{}; // 0x8
        int32 KeepMax{}; // 0xC

        // Functions.
    };


}
