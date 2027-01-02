#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EffectAOECircleEffectSpawnParam.hpp>

namespace WSDK
{
    class UNiagaraSystem;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEffectAOECircleNiagara
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FEffectAOECircleNiagara& operator=(const FEffectAOECircleNiagara& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UNiagaraSystem* Niagara{}; // 0x0
        FEffectAOECircleEffectSpawnParam SpawnParam{}; // 0x8

        // Functions.
    };


}
