#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x1)
    struct RC_UE4SS_SDK_API FDestructibleChunkParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FDestructibleChunkParameters& operator=(const FDestructibleChunkParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsSupportChunk{}; // 0x0
        bool bDoNotFracture{}; // 0x1
        bool bDoNotDamage{}; // 0x2
        bool bDoNotCrumble{}; // 0x3

        // Functions.
    };


}
