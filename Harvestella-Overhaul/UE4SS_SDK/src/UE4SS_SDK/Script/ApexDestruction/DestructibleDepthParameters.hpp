#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ApexDestruction/EImpactDamageOverride.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1 (unaligned: 0x1, alignment: 0x1)
    struct RC_UE4SS_SDK_API FDestructibleDepthParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1;
        }

        FDestructibleDepthParameters& operator=(const FDestructibleDepthParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EImpactDamageOverride> ImpactDamageOverride{}; // 0x0

        // Functions.
    };


}
