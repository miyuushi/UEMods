#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>

namespace WSDK
{
    class AActor;
    class UParticleSystem;
    class UParticleSystemComponent;

    // Super Size: 0x108
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleSystemWidget : public WSDK::UWidget
    {
    public:
        // Properties.
        UParticleSystem* ParticleSystemTemplate{}; // 0x108
        bool bReactivate{}; // 0x110
        bool bTickEvenWhenPaused{}; // 0x111
        uint8 padding_1[0x6]{}; // 0x112
        UParticleSystemComponent* WorldParticleComponent{}; // 0x118
        AActor* WorldParticleActor{}; // 0x120
        uint8 padding_2[0x10]{}; // 0x128

        // Functions.
        bool UpdateParticleActivate(bool bActivate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UIParticleSystem.ParticleSystemWidget:UpdateParticleActivate", 2)
            UE_COPY_PROPERTY_CUSTOM(bActivate, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool UpdateParticle(UParticleSystem* ParticleSystem, bool bActivate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UIParticleSystem.ParticleSystemWidget:UpdateParticle", 10)
            UE_COPY_PROPERTY_CUSTOM(ParticleSystem, UParticleSystem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bActivate, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void SetReactivate(bool bActivateAndReset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UIParticleSystem.ParticleSystemWidget:SetReactivate", 1)
            UE_COPY_PROPERTY_CUSTOM(bActivateAndReset, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitParticle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UIParticleSystem.ParticleSystemWidget:InitParticle", 0)
            UE_CALL_FUNCTION()
        }
        void ActivateParticles(bool bActive, bool bReset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UIParticleSystem.ParticleSystemWidget:ActivateParticles", 2)
            UE_COPY_PROPERTY_CUSTOM(bActive, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bReset, bool, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
