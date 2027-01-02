#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSphericalDistortionParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FSphericalDistortionParameters& operator=(const FSphericalDistortionParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float K1{}; // 0x0
        float K2{}; // 0x4
        float K3{}; // 0x8
        float P1{}; // 0xC
        float P2{}; // 0x10

        // Functions.
    };


}
