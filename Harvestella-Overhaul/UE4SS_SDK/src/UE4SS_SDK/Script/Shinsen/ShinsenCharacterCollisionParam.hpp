#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterArmorLevel.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterDamageKind.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterHitAttribute.hpp>
#include <UE4SS_SDK/Script/Shinsen/EForceFeedbackType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterCollisionShape.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UNiagaraSystem;
    class UParticleSystem;
    class USQEXSEADSoundBank;

    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenCharacterCollisionParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FShinsenCharacterCollisionParam& operator=(const FShinsenCharacterCollisionParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FShinsenCharacterCollisionShape> Shapes{}; // 0x0
        FString BattleSkillID{}; // 0x10
        int32 DamageRate{}; // 0x20
        int32 HitStopFrame{}; // 0x24
        int32 HitNum{}; // 0x28
        int32 HitIntervalFrame{}; // 0x2C
        int32 CameraShakeFrame{}; // 0x30
        float CameraShakeScale{}; // 0x34
        bool bUnifyShapesHitsWhenMultiHit{}; // 0x38
        ECharacterDamageKind DamageKind{}; // 0x39
        ECharacterArmorLevel ArmorLevel{}; // 0x3A
        bool bKnockBack{}; // 0x3B
        float KnockBackSpeed{}; // 0x3C
        float KnockBackLerpSpeed{}; // 0x40
        bool bKnockBackVectorAttacker{}; // 0x44
        bool bKnockBackVectorInverse{}; // 0x45
        bool bKnockBackStopNearCollision{}; // 0x46
        ECharacterHitAttribute HitAttribute{}; // 0x47
        FRotator AddRotationHitEffect{}; // 0x48
        float HitSeVolumeMulti{}; // 0x54
        USQEXSEADSoundBank* OverrideHitSoundBank{}; // 0x58
        UParticleSystem* OverrideHitParticle{}; // 0x60
        UNiagaraSystem* OverrideHitNiagara{}; // 0x68
        bool bUseForceFeedback{}; // 0x70
        EForceFeedbackType ForceFeedbackType{}; // 0x71
        uint8 padding_1[0x2]{}; // 0x72
        float ForceFeedbackTime{}; // 0x74
        uint8 padding_2[0x8]{}; // 0x78

        // Functions.
    };


}
