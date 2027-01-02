#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UMaterialInstanceDynamic;

    // Super Size: 0xB0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenCharacterPostprocessComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        float ScaleStart{}; // 0xB0
        float ScaleEnd{}; // 0xB4
        float DamageEffectStartHpPercentage{}; // 0xB8
        float DamageEffectMaxHpPercentage{}; // 0xBC
        float DamageEffectStartRate{}; // 0xC0
        float DamageEffectMaxRate{}; // 0xC4
        UMaterialInstanceDynamic* MIDDamage{}; // 0xC8
        uint8 padding_1[0x8]{}; // 0xD0
        UCurveFloat* CurveAsset{}; // 0xD8

        // Functions.
    };


}
