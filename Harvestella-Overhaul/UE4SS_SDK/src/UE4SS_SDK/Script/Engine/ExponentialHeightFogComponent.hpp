#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/ExponentialHeightFogData.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UTextureCube;

    // Super Size: 0x200
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UExponentialHeightFogComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float FogDensity{}; // 0x1F8
        float FogHeightFalloff{}; // 0x1FC
        FExponentialHeightFogData SecondFogData{}; // 0x200
        FLinearColor FogInscatteringColor{}; // 0x20C
        uint8 padding_1[0x4]{}; // 0x21C
        UTextureCube* InscatteringColorCubemap{}; // 0x220
        float InscatteringColorCubemapAngle{}; // 0x228
        FLinearColor InscatteringTextureTint{}; // 0x22C
        float FullyDirectionalInscatteringColorDistance{}; // 0x23C
        float NonDirectionalInscatteringColorDistance{}; // 0x240
        float DirectionalInscatteringExponent{}; // 0x244
        float DirectionalInscatteringStartDistance{}; // 0x248
        FLinearColor DirectionalInscatteringColor{}; // 0x24C
        float FogMaxOpacity{}; // 0x25C
        float StartDistance{}; // 0x260
        float FogCutoffDistance{}; // 0x264
        bool bEnableVolumetricFog{}; // 0x268
        uint8 padding_2[0x3]{}; // 0x269
        float VolumetricFogScatteringDistribution{}; // 0x26C
        FColor VolumetricFogAlbedo{}; // 0x270
        FLinearColor VolumetricFogEmissive{}; // 0x274
        float VolumetricFogExtinctionScale{}; // 0x284
        float VolumetricFogDistance{}; // 0x288
        float VolumetricFogStaticLightingScatteringIntensity{}; // 0x28C
        bool bOverrideLightColorsWithFogInscatteringColors{}; // 0x290
        uint8 padding_3[0xF]{}; // 0x291

        // Functions.
        void SetVolumetricFogScatteringDistribution(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogScatteringDistribution", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogExtinctionScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogExtinctionScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogEmissive(FLinearColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogEmissive", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogDistance(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFogAlbedo(FColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFogAlbedo", 4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.B, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.G, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.R, 0x0, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, NewValue.A, 0x0, 0x3)
            UE_CALL_FUNCTION()
        }
        void SetVolumetricFog(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetVolumetricFog", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStartDistance(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetStartDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNonDirectionalInscatteringColorDistance(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetNonDirectionalInscatteringColorDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInscatteringTextureTint(FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetInscatteringTextureTint", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetInscatteringColorCubemapAngle(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetInscatteringColorCubemapAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInscatteringColorCubemap(UTextureCube* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetInscatteringColorCubemap", 8)
            UE_COPY_PROPERTY_CUSTOM(Value, UTextureCube*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFullyDirectionalInscatteringColorDistance(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFullyDirectionalInscatteringColorDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFogMaxOpacity(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFogMaxOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFogInscatteringColor(FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFogInscatteringColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetFogHeightFalloff(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFogHeightFalloff", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFogDensity(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFogDensity", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFogCutoffDistance(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetFogCutoffDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDirectionalInscatteringStartDistance(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDirectionalInscatteringStartDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDirectionalInscatteringExponent(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDirectionalInscatteringExponent", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDirectionalInscatteringColor(FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFogComponent:SetDirectionalInscatteringColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
