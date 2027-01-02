#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EffectAOERectangleEffectSpawnParam.hpp>

namespace WSDK
{
    class UParticleSystem;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEffectAOERectangleParticle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FEffectAOERectangleParticle& operator=(const FEffectAOERectangleParticle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UParticleSystem* Particle{}; // 0x0
        FEffectAOERectangleEffectSpawnParam SpawnParam{}; // 0x8

        // Functions.
    };


}
