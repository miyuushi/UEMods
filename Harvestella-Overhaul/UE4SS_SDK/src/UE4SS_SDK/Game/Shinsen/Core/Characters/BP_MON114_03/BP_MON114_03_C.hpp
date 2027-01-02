#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Characters/BP_CharacterBase/BP_CharacterBase_C.hpp>

namespace WSDK
{
    class UParticleSystemComponent;

    // Super Size: 0x1BC0
    // Size: 0x1BD0 (unaligned: 0x1BC8, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_MON114_03_C : public WSDK::ABP_CharacterBase_C
    {
    public:
        // Properties.
        UParticleSystemComponent* ParticleSystem_Body{}; // 0x1BB8
        UParticleSystemComponent* ParticleSystem_Head{}; // 0x1BC0

        // Functions.
    };


}
