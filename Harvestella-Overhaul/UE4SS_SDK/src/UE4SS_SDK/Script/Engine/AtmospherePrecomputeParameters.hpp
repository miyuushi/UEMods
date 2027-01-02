#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAtmospherePrecomputeParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FAtmospherePrecomputeParameters& operator=(const FAtmospherePrecomputeParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DensityHeight{}; // 0x0
        float DecayHeight{}; // 0x4
        int32 MaxScatteringOrder{}; // 0x8
        int32 TransmittanceTexWidth{}; // 0xC
        int32 TransmittanceTexHeight{}; // 0x10
        int32 IrradianceTexWidth{}; // 0x14
        int32 IrradianceTexHeight{}; // 0x18
        int32 InscatterAltitudeSampleNum{}; // 0x1C
        int32 InscatterMuNum{}; // 0x20
        int32 InscatterMuSNum{}; // 0x24
        int32 InscatterNuNum{}; // 0x28

        // Functions.
    };


}
