#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UNiagaraSystem;
    class UParticleSystem;
    class USQEXSEADSoundBank;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenCharacterLandEffect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FShinsenCharacterLandEffect& operator=(const FShinsenCharacterLandEffect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USQEXSEADSoundBank* LandSoundBank{}; // 0x0
        UParticleSystem* LandParticle{}; // 0x8
        UNiagaraSystem* LandNiagara{}; // 0x10
        float RandomRadiusMin{}; // 0x18
        float RandomRadiusMax{}; // 0x1C

        // Functions.
    };


}
