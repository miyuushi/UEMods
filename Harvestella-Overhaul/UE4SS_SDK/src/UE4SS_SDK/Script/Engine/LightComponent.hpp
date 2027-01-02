#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/LightComponentBase.hpp>
#include <UE4SS_SDK/Script/Engine/LightingChannels.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UTextureLightProfile;

    // Super Size: 0x230
    // Size: 0x330 (unaligned: 0x328, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) ULightComponent : public WSDK::ULightComponentBase
    {
    public:
        // Properties.
        float Temperature{}; // 0x228
        float MaxDrawDistance{}; // 0x22C
        float MaxDistanceFadeRange{}; // 0x230
        uint8 bUseTemperature : 1{}; // 0x234 (0x1)
        uint8 padding_1 : 1{}; // 0x234 (0x2)
        uint8 padding_2 : 1{}; // 0x234 (0x4)
        uint8 padding_3 : 1{}; // 0x234 (0x8)
        uint8 padding_4 : 1{}; // 0x234 (0x10)
        uint8 padding_5 : 1{}; // 0x234 (0x20)
        uint8 padding_6 : 1{}; // 0x234 (0x40)
        uint8 padding_7 : 1{}; // 0x234 (0x80)
        uint8 padding_8[0x3]{}; // 0x235
        int32 ShadowMapChannel{}; // 0x238
        uint8 padding_9[0x4]{}; // 0x23C
        float MinRoughness{}; // 0x240
        float SpecularScale{}; // 0x244
        float ShadowResolutionScale{}; // 0x248
        float ShadowBias{}; // 0x24C
        float ShadowSlopeBias{}; // 0x250
        float ShadowSharpen{}; // 0x254
        float ContactShadowLength{}; // 0x258
        uint8 ContactShadowLengthInWS : 1{}; // 0x25C (0x1)
        uint8 InverseSquaredFalloff : 1{}; // 0x25C (0x2)
        uint8 CastTranslucentShadows : 1{}; // 0x25C (0x4)
        uint8 bCastShadowsFromCinematicObjectsOnly : 1{}; // 0x25C (0x8)
        uint8 bAffectDynamicIndirectLighting : 1{}; // 0x25C (0x10)
        uint8 bForceCachedShadowsForMovablePrimitives : 1{}; // 0x25C (0x20)
        uint8 padding_10 : 1{}; // 0x25C (0x40)
        uint8 padding_11 : 1{}; // 0x25C (0x80)
        uint8 padding_12[0x3]{}; // 0x25D
        FLightingChannels LightingChannels{}; // 0x260
        uint8 padding_13[0x7]{}; // 0x261
        UMaterialInterface* LightFunctionMaterial{}; // 0x268
        FVector LightFunctionScale{}; // 0x270
        uint8 padding_14[0x4]{}; // 0x27C
        UTextureLightProfile* IESTexture{}; // 0x280
        uint8 bUseIESBrightness : 1{}; // 0x288 (0x1)
        uint8 padding_15 : 1{}; // 0x288 (0x2)
        uint8 padding_16 : 1{}; // 0x288 (0x4)
        uint8 padding_17 : 1{}; // 0x288 (0x8)
        uint8 padding_18 : 1{}; // 0x288 (0x10)
        uint8 padding_19 : 1{}; // 0x288 (0x20)
        uint8 padding_20 : 1{}; // 0x288 (0x40)
        uint8 padding_21 : 1{}; // 0x288 (0x80)
        uint8 padding_22[0x3]{}; // 0x289
        float IESBrightnessScale{}; // 0x28C
        float LightFunctionFadeDistance{}; // 0x290
        float DisabledBrightness{}; // 0x294
        uint8 bEnableLightShaftBloom : 1{}; // 0x298 (0x1)
        uint8 padding_23 : 1{}; // 0x298 (0x2)
        uint8 padding_24 : 1{}; // 0x298 (0x4)
        uint8 padding_25 : 1{}; // 0x298 (0x8)
        uint8 padding_26 : 1{}; // 0x298 (0x10)
        uint8 padding_27 : 1{}; // 0x298 (0x20)
        uint8 padding_28 : 1{}; // 0x298 (0x40)
        uint8 padding_29 : 1{}; // 0x298 (0x80)
        uint8 padding_30[0x3]{}; // 0x299
        float BloomScale{}; // 0x29C
        float BloomThreshold{}; // 0x2A0
        float BloomMaxBrightness{}; // 0x2A4
        FColor BloomTint{}; // 0x2A8
        bool bUseRayTracedDistanceFieldShadows{}; // 0x2AC
        uint8 padding_31[0x3]{}; // 0x2AD
        float RayStartOffsetDepthScale{}; // 0x2B0
        uint8 padding_32[0x74]{}; // 0x2B4

        // Functions.
        void SetVolumetricScatteringIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetVolumetricScatteringIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUseTemperature(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetUseTemperature", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUseIESBrightness(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetUseIESBrightness", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTransmission(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetTransmission", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTemperature(float NewTemperature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetTemperature", 4)
            UE_COPY_PROPERTY_CUSTOM(NewTemperature, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpecularScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetSpecularScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShadowSlopeBias(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetShadowSlopeBias", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShadowBias(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetShadowBias", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightingChannels(bool bChannel0, bool bChannel1, bool bChannel2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightingChannels", 3)
            UE_COPY_PROPERTY_CUSTOM(bChannel0, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bChannel1, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bChannel2, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetLightFunctionScale(FVector NewLightFunctionScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightFunctionScale", 12)
            UE_COPY_VECTOR(NewLightFunctionScale, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightFunctionMaterial(UMaterialInterface* NewLightFunctionMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightFunctionMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(NewLightFunctionMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightFunctionFadeDistance(float NewLightFunctionFadeDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightFunctionFadeDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLightFunctionFadeDistance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightFunctionDisabledBrightness(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightFunctionDisabledBrightness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightColor(FLinearColor NewLightColor, bool bSRGB)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetLightColor", 17)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bSRGB, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIndirectLightingIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetIndirectLightingIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIESTexture(UTextureLightProfile* NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetIESTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(NewValue, UTextureLightProfile*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIESBrightnessScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetIESBrightnessScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForceCachedShadowsForMovablePrimitives(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetForceCachedShadowsForMovablePrimitives", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableLightShaftBloom(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetEnableLightShaftBloom", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBloomTint(FColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetBloomTint", 4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.B, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.G, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.R, 0x0, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.A, 0x0, 0x3)
            UE_CALL_FUNCTION()
        }
        void SetBloomThreshold(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetBloomThreshold", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBloomScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetBloomScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBloomMaxBrightness(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetBloomMaxBrightness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAffectTranslucentLighting(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetAffectTranslucentLighting", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAffectDynamicIndirectLighting(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponent:SetAffectDynamicIndirectLighting", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
