#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Shinsen/EWeather.hpp>

namespace WSDK
{
    class AShinsenWeatherParticle;

    // Super Size: 0xB0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWeatherComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xB0
        AShinsenWeatherParticle* Particle{}; // 0xB8
        uint8 padding_2[0x20]{}; // 0xC0

        // Functions.
        void SetWeatherParticleEnable(bool inEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWeatherComponent:SetWeatherParticleEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(inEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWeatherID(EWeather inWeatherID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWeatherComponent:SetWeatherID", 1)
            UE_COPY_PROPERTY_CUSTOM(inWeatherID, EWeather, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnable(bool inEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWeatherComponent:SetEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(inEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEffectEnable(bool inEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWeatherComponent:SetEffectEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(inEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool IsUseID(EWeather inWeatherID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWeatherComponent:IsUseID", 2)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenWeatherComponent")
            UE_COPY_PROPERTY_CUSTOM(inWeatherID, EWeather, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsEnable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWeatherComponent:IsEnable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsEffectEnable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWeatherComponent:IsEffectEnable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        EWeather GetWeatherID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWeatherComponent:GetWeatherID", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EWeather, 0x0)
        }
        EWeather GetPrevWeatherID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWeatherComponent:GetPrevWeatherID", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EWeather, 0x0)
        }
        float GetLightIntensity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWeatherComponent:GetLightIntensity", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FLinearColor GetLightColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWeatherComponent:GetLightColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
    };


}
