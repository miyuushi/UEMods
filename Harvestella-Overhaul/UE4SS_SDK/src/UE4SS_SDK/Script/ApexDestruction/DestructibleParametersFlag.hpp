#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FDestructibleParametersFlag
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FDestructibleParametersFlag& operator=(const FDestructibleParametersFlag& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bAccumulateDamage : 1{}; // 0x0 (0x1)
        uint8 bAssetDefinedSupport : 1{}; // 0x0 (0x2)
        uint8 bWorldSupport : 1{}; // 0x0 (0x4)
        uint8 bDebrisTimeout : 1{}; // 0x0 (0x8)
        uint8 bDebrisMaxSeparation : 1{}; // 0x0 (0x10)
        uint8 bCrumbleSmallestChunks : 1{}; // 0x0 (0x20)
        uint8 bAccurateRaycasts : 1{}; // 0x0 (0x40)
        uint8 bUseValidBounds : 1{}; // 0x0 (0x80)
        uint8 bFormExtendedStructures : 1{}; // 0x1 (0x1)
        uint8 padding_1[0x2]{}; // 0x2

        // Functions.
    };


}
