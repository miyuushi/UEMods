#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/NiagaraAnimNotifies/AnimNotifyState_TimedNiagaraEffect.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_PlayAttachEffectNiagaraAndTimedDetach : public WSDK::UAnimNotifyState_TimedNiagaraEffect
    {
    public:
        // Properties.
        bool bHitStopEnabled{}; // 0x60
        uint8 padding_1[0x3]{}; // 0x61
        FVector Scale{}; // 0x64
        bool bUseAttachParentBound{}; // 0x70
        uint8 padding_2[0x3]{}; // 0x71
        float BoundsScale{}; // 0x74

        // Functions.
    };


}
