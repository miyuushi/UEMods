#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraAnimNotifies/AnimNotify_PlayNiagaraEffect.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_PlayEffectNiagara : public WSDK::UAnimNotify_PlayNiagaraEffect
    {
    public:
        // Properties.
        bool bHitStopEnabled{}; // 0x90
        bool bWorldSpace{}; // 0x91
        bool bUseComponentTransform{}; // 0x92
        bool bUseAttachParentBound{}; // 0x93
        float BoundsScale{}; // 0x94
        uint8 padding_1[0x8]{}; // 0x98

        // Functions.
    };


}
