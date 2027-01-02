#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEffectAOECircleEffectSpawnParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FEffectAOECircleEffectSpawnParam& operator=(const FEffectAOECircleEffectSpawnParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float EffectStepAngle{}; // 0x0
        int32 EffectNumPerStepAngle{}; // 0x4
        float EffectSpawnRandomMinRate{}; // 0x8
        float EffectSpawnRandomMaxRate{}; // 0xC

        // Functions.
    };


}
