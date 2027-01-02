#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraSystem;
    class UParticleSystem;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenCharacterJobWeaponAttachParticle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FShinsenCharacterJobWeaponAttachParticle& operator=(const FShinsenCharacterJobWeaponAttachParticle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UParticleSystem* Particle{}; // 0x0
        UNiagaraSystem* Niagara{}; // 0x8
        FName SocketName{}; // 0x10
        FVector Location{}; // 0x18
        FRotator Rotation{}; // 0x24
        FName Tag{}; // 0x30

        // Functions.
    };


}
