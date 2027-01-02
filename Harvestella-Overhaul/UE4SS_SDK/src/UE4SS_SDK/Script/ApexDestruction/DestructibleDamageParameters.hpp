#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDestructibleDamageParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FDestructibleDamageParameters& operator=(const FDestructibleDamageParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DamageThreshold{}; // 0x0
        float DamageSpread{}; // 0x4
        bool bEnableImpactDamage{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float ImpactDamage{}; // 0xC
        int32 DefaultImpactDamageDepth{}; // 0x10
        bool bCustomImpactResistance{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        float ImpactResistance{}; // 0x18

        // Functions.
    };


}
