#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState_TimedParticleEffect.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_TimedPlayEffectParticle : public WSDK::UAnimNotifyState_TimedParticleEffect
    {
    public:
        // Properties.
        FGuid ID{}; // 0x60
        bool bHitStopEnabled{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FVector Scale{}; // 0x74
        uint8 padding_2[0x8]{}; // 0x80

        // Functions.
    };


}
