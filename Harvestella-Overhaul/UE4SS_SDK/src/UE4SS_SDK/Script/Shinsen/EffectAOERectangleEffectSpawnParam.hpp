#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEffectAOERectangleEffectSpawnParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FEffectAOERectangleEffectSpawnParam& operator=(const FEffectAOERectangleEffectSpawnParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 AreaDivideNumFront{}; // 0x0
        int32 AreaDivideNumSide{}; // 0x4
        int32 EffectNumPerDividedArea{}; // 0x8
        float EffectSpawnRandomMaxRate{}; // 0xC

        // Functions.
    };


}
