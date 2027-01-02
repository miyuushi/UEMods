#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenCharacterDeadComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.

        // Functions.
        void StartEffectNpc(float BlackTime, float FadeTime, float SpriteRate, float DustRate, float AuraRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterDeadComponent:StartEffectNpc", 20)
            UE_COPY_PROPERTY_CUSTOM(BlackTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SpriteRate, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DustRate, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(AuraRate, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void StartEffect(float BlackTime, float DissolveTime, FLinearColor DissolveColor, float SpriteRate, float DustRate, float AuraRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterDeadComponent:StartEffect", 36)
            UE_COPY_PROPERTY_CUSTOM(BlackTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DissolveTime, float, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DissolveColor.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DissolveColor.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DissolveColor.B, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DissolveColor.A, 0x8, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SpriteRate, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DustRate, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(AuraRate, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void StartDisApperEffect(float FadeTime, float SpriteRate, float DustRate, float AuraRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterDeadComponent:StartDisApperEffect", 16)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpriteRate, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DustRate, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AuraRate, float, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
