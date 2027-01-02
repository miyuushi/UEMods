#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDestructibleDebrisParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FDestructibleDebrisParameters& operator=(const FDestructibleDebrisParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DebrisLifetimeMin{}; // 0x0
        float DebrisLifetimeMax{}; // 0x4
        float DebrisMaxSeparationMin{}; // 0x8
        float DebrisMaxSeparationMax{}; // 0xC
        FBox ValidBounds{}; // 0x10

        // Functions.
    };


}
