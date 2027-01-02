#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UNiagaraComponent;

    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenWeatherParticle : public WSDK::AActor
    {
    public:
        // Properties.
        UNiagaraComponent* Particle{}; // 0x220
        FString CurrentParticle{}; // 0x228
        uint8 padding_1[0x8]{}; // 0x238

        // Functions.
        void UpdateParticle(FString& ParticlePath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWeatherParticle:UpdateParticle", 16)
            UE_COPY_PROPERTY_CUSTOM(ParticlePath, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopImmidiately()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWeatherParticle:StopImmidiately", 0)
            UE_CALL_FUNCTION()
        }
    };


}
