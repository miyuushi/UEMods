#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NiagaraAnimNotifies/AnimNotify_PlayNiagaraEffect.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenAnimNotify_PlayEffectNiagaraForTargetSpawnLocationBase.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_PlayEffectNiagaraForTarget : public WSDK::UAnimNotify_PlayNiagaraEffect
    {
    public:
        // Properties.
        bool bHitStopEnabled{}; // 0x90
        EShinsenAnimNotify_PlayEffectNiagaraForTargetSpawnLocationBase SpawnLocationBase{}; // 0x91
        bool bSrcToTargetDirWhenNotAttached{}; // 0x92
        bool bUseSocketPrefix{}; // 0x93
        bool bUseAttachParentBound{}; // 0x94
        uint8 padding_1[0x3]{}; // 0x95
        float BoundsScale{}; // 0x98
        uint8 padding_2[0x4]{}; // 0x9C

        // Functions.
    };


}
