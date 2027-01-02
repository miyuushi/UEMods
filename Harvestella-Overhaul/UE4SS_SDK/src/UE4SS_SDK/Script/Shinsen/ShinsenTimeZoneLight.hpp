#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Shinsen/EWeather.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharaLightIndex.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMaterialLight.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMaterialLightCurve.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenPointSpotLight.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenPointSpotLightCurve.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWeatherLight.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class APostProcessVolume;
    class UCurveFloat;
    class UCurveLinearColor;
    class UDirectionalLightComponent;
    class UExponentialHeightFogComponent;
    class USkyLightComponent;

    // Super Size: 0x220
    // Size: 0x560 (unaligned: 0x560, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenTimeZoneLight : public WSDK::AActor
    {
    public:
        // Properties.
        bool bEnable{}; // 0x220
        uint8 padding_1[0x3]{}; // 0x221
        float DayTime{}; // 0x224
        EWeather WeatherID{}; // 0x228
        uint8 padding_2[0x7]{}; // 0x229
        FShinsenWeatherLight WeatherLightCloudy{}; // 0x230
        FShinsenWeatherLight WeatherLightRainy{}; // 0x250
        bool bEnableWeatherLight{}; // 0x270
        uint8 padding_3[0x3]{}; // 0x271
        float WeatherLightModulateIntensity{}; // 0x274
        FLinearColor WeatherLightModulateColor{}; // 0x278
        float WeatherLightOffsetIntensity{}; // 0x288
        FLinearColor WeatherLightOffsetColor{}; // 0x28C
        uint8 padding_4[0x4]{}; // 0x29C
        UCurveFloat* DirectionalLightIntensity{}; // 0x2A0
        UCurveFloat* DirectionalLightCloudyIntensity{}; // 0x2A8
        UCurveFloat* DirectionalLightRainyIntensity{}; // 0x2B0
        UCurveLinearColor* DirectionalLightColor{}; // 0x2B8
        UCurveFloat* SkyLightIntensity{}; // 0x2C0
        UCurveLinearColor* SkyLightColor{}; // 0x2C8
        UCurveFloat* SkySphereSunHeight{}; // 0x2D0
        UCurveFloat* SkySphereSunBrightness{}; // 0x2D8
        UCurveFloat* SkySphereStarsBrightness{}; // 0x2E0
        UCurveFloat* SkySphereCloudOpacity{}; // 0x2E8
        UCurveLinearColor* SkySphereSunnyHorizonColor{}; // 0x2F0
        UCurveLinearColor* SkySphereSunnyZenithColor{}; // 0x2F8
        UCurveFloat* SkySphereCloudyCloudOpacity{}; // 0x300
        UCurveLinearColor* SkySphereCloudyHorizonColor{}; // 0x308
        UCurveLinearColor* SkySphereCloudyZenithColor{}; // 0x310
        UCurveFloat* SkySphereRainyCloudOpacity{}; // 0x318
        UCurveLinearColor* SkySphereRainyHorizonColor{}; // 0x320
        UCurveLinearColor* SkySphereRainyZenithColor{}; // 0x328
        FRotator CharaLightRotation1{}; // 0x330
        FRotator CharaLightRotation2{}; // 0x33C
        FShinsenCharaLightIndex CharaLightIndex1{}; // 0x348
        FShinsenCharaLightIndex CharaLightIndex2{}; // 0x368
        FShinsenCharaLightIndex CharaLightIndex3{}; // 0x388
        UCurveFloat* CharacterGlobalIlluminationModulate_Intensity{}; // 0x3A8
        UCurveLinearColor* CharacterGlobalIlluminationModulate_Color{}; // 0x3B0
        UCurveFloat* CharacterSkyLightModulate_Intensity{}; // 0x3B8
        UCurveLinearColor* CharacterSkyLightModulate_Color{}; // 0x3C0
        bool bOverride_SunnyCharacterGlobalIlluminationOffset_Intensity{}; // 0x3C8
        uint8 padding_5[0x3]{}; // 0x3C9
        float SunnyCharacterGlobalIlluminationOffset_Intensity{}; // 0x3CC
        bool bOverride_SunnyCharacterSkyLightOffset_Intensity{}; // 0x3D0
        uint8 padding_6[0x3]{}; // 0x3D1
        float SunnyCharacterSkyLightOffset_Intensity{}; // 0x3D4
        bool bOverride_CloudyCharacterGlobalIlluminationOffset_Intensity{}; // 0x3D8
        uint8 padding_7[0x3]{}; // 0x3D9
        float CloudyCharacterGlobalIlluminationOffset_Intensity{}; // 0x3DC
        bool bOverride_CloudyCharacterSkyLightOffset_Intensity{}; // 0x3E0
        uint8 padding_8[0x3]{}; // 0x3E1
        float CloudyCharacterSkyLightOffset_Intensity{}; // 0x3E4
        bool bOverride_RainyCharacterGlobalIlluminationOffset_Intensity{}; // 0x3E8
        uint8 padding_9[0x3]{}; // 0x3E9
        float RainyCharacterGlobalIlluminationOffset_Intensity{}; // 0x3EC
        bool bOverride_RainyCharacterSkyLightOffset_Intensity{}; // 0x3F0
        uint8 padding_10[0x3]{}; // 0x3F1
        float RainyCharacterSkyLightOffset_Intensity{}; // 0x3F4
        UCurveFloat* GlobalIllumination_Intensity{}; // 0x3F8
        UCurveLinearColor* GlobalIllumination_Color{}; // 0x400
        UCurveFloat* ExponentialHeightFog_FogDensity{}; // 0x408
        UCurveFloat* ExponentialHeightFog_FogHeightFalloff{}; // 0x410
        UCurveLinearColor* ExponentialHeightFog_FogInscatteringColor{}; // 0x418
        UCurveFloat* ExponentialHeightFog_FogMaxOpacity{}; // 0x420
        UCurveFloat* ExponentialHeightFog_StartDistance{}; // 0x428
        UCurveFloat* ExponentialHeightFog_FogCutoffDistance{}; // 0x430
        UCurveFloat* ExponentialHeightFog_SecondFogDensity{}; // 0x438
        UCurveFloat* ExponentialHeightFog_SecondFogHeightFalloff{}; // 0x440
        UCurveFloat* ExponentialHeightFog_SecondFogHeightOffset{}; // 0x448
        UCurveLinearColor* ExponentialHeightFog_DirectionalInscatteringColor{}; // 0x450
        UCurveFloat* CloudyExponentialHeightFog_FogDensity{}; // 0x458
        UCurveFloat* CloudyExponentialHeightFog_FogHeightFalloff{}; // 0x460
        UCurveLinearColor* CloudyExponentialHeightFog_FogInscatteringColor{}; // 0x468
        UCurveFloat* CloudyExponentialHeightFog_FogMaxOpacity{}; // 0x470
        UCurveFloat* CloudyExponentialHeightFog_StartDistance{}; // 0x478
        UCurveFloat* CloudyExponentialHeightFog_FogCutoffDistance{}; // 0x480
        UCurveFloat* CloudyExponentialHeightFog_SecondFogDensity{}; // 0x488
        UCurveFloat* CloudyExponentialHeightFog_SecondFogHeightFalloff{}; // 0x490
        UCurveFloat* CloudyExponentialHeightFog_SecondFogHeightOffset{}; // 0x498
        UCurveLinearColor* CloudyExponentialHeightFog_DirectionalInscatteringColor{}; // 0x4A0
        UCurveFloat* RainyExponentialHeightFog_FogDensity{}; // 0x4A8
        UCurveFloat* RainyExponentialHeightFog_FogHeightFalloff{}; // 0x4B0
        UCurveLinearColor* RainyExponentialHeightFog_FogInscatteringColor{}; // 0x4B8
        UCurveFloat* RainyExponentialHeightFog_FogMaxOpacity{}; // 0x4C0
        UCurveFloat* RainyExponentialHeightFog_StartDistance{}; // 0x4C8
        UCurveFloat* RainyExponentialHeightFog_FogCutoffDistance{}; // 0x4D0
        UCurveFloat* RainyExponentialHeightFog_SecondFogDensity{}; // 0x4D8
        UCurveFloat* RainyExponentialHeightFog_SecondFogHeightFalloff{}; // 0x4E0
        UCurveFloat* RainyExponentialHeightFog_SecondFogHeightOffset{}; // 0x4E8
        UCurveLinearColor* RainyExponentialHeightFog_DirectionalInscatteringColor{}; // 0x4F0
        TArray<FShinsenPointSpotLightCurve> PointSpotLightCurve{}; // 0x4F8
        TArray<FShinsenMaterialLightCurve> MaterialLightCurve{}; // 0x508
        uint8 padding_11[0x8]{}; // 0x518
        UDirectionalLightComponent* DirectionalLight{}; // 0x520
        USkyLightComponent* SkyLight{}; // 0x528
        APostProcessVolume* PostProcessVolume{}; // 0x530
        UExponentialHeightFogComponent* ExponentialHeightFog{}; // 0x538
        TArray<FShinsenPointSpotLight> PointSpotLightList{}; // 0x540
        TArray<FShinsenMaterialLight> MaterialLightList{}; // 0x550

        // Functions.
        void UpdateSkySphere()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeZoneLight:UpdateSkySphere", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateEffect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeZoneLight:UpdateEffect", 0)
            UE_CALL_FUNCTION()
        }
        void ResetMeshMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeZoneLight:ResetMeshMaterial", 0)
            UE_CALL_FUNCTION()
        }
        bool IsActorContainSubLevel(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeZoneLight:IsActorContainSubLevel", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        float GetDirectionalLightIntensity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeZoneLight:GetDirectionalLightIntensity", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FLinearColor GetDirectionalLightColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeZoneLight:GetDirectionalLightColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        void EndSkySphere()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeZoneLight:EndSkySphere", 0)
            UE_CALL_FUNCTION()
        }
        void ConvWeatherLightIntensity(float InIntensity, float& OutIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeZoneLight:ConvWeatherLightIntensity", 8)
            UE_COPY_PROPERTY_CUSTOM(InIntensity, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIntensity, float, 0x4)
        }
        void ConvWeatherLightColor(FLinearColor& InColor, FLinearColor& OutColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeZoneLight:ConvWeatherLightColor", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InColor, FLinearColor, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutColor, FLinearColor, 0x10)
        }
        void ConvWeatherLight(float InIntensity, FLinearColor& InColor, float& OutIntensity, FLinearColor& OutColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeZoneLight:ConvWeatherLight", 40)
            UE_COPY_PROPERTY_CUSTOM(InIntensity, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InColor, FLinearColor, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutIntensity, float, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutColor, FLinearColor, 0x18)
        }
        void BeginSkySphere()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenTimeZoneLight:BeginSkySphere", 0)
            UE_CALL_FUNCTION()
        }
    };


}
