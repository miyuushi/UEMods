#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/CharaLightIndex.hpp>
#include <UE4SS_SDK/Script/Engine/LightComponent.hpp>
#include <UE4SS_SDK/Script/Engine/LightmassDirectionalLightSettings.hpp>

namespace WSDK
{
    // Super Size: 0x330
    // Size: 0x460 (unaligned: 0x460, alignment: 0x10)
    class RC_UE4SS_SDK_API UDirectionalLightComponent : public WSDK::ULightComponent
    {
    public:
        // Properties.
        float ShadowCascadeBiasDistribution{}; // 0x328
        uint8 bEnableLightShaftOcclusion : 1{}; // 0x32C (0x1)
        uint8 padding_1 : 1{}; // 0x32C (0x2)
        uint8 padding_2 : 1{}; // 0x32C (0x4)
        uint8 padding_3 : 1{}; // 0x32C (0x8)
        uint8 padding_4 : 1{}; // 0x32C (0x10)
        uint8 padding_5 : 1{}; // 0x32C (0x20)
        uint8 padding_6 : 1{}; // 0x32C (0x40)
        uint8 padding_7 : 1{}; // 0x32C (0x80)
        uint8 padding_8[0x3]{}; // 0x32D
        float OcclusionMaskDarkness{}; // 0x330
        float OcclusionDepthRange{}; // 0x334
        FVector LightShaftOverrideDirection{}; // 0x338
        float WholeSceneDynamicShadowRadius{}; // 0x344
        float DynamicShadowDistanceMovableLight{}; // 0x348
        float DynamicShadowDistanceStationaryLight{}; // 0x34C
        int32 DynamicShadowCascades{}; // 0x350
        float CascadeDistributionExponent{}; // 0x354
        float CascadeTransitionFraction{}; // 0x358
        float ShadowDistanceFadeoutFraction{}; // 0x35C
        uint8 bUseInsetShadowsForMovableObjects : 1{}; // 0x360 (0x1)
        uint8 padding_9 : 1{}; // 0x360 (0x2)
        uint8 padding_10 : 1{}; // 0x360 (0x4)
        uint8 padding_11 : 1{}; // 0x360 (0x8)
        uint8 padding_12 : 1{}; // 0x360 (0x10)
        uint8 padding_13 : 1{}; // 0x360 (0x20)
        uint8 padding_14 : 1{}; // 0x360 (0x40)
        uint8 padding_15 : 1{}; // 0x360 (0x80)
        uint8 padding_16[0x3]{}; // 0x361
        int32 FarShadowCascadeCount{}; // 0x364
        float FarShadowDistance{}; // 0x368
        float DistanceFieldShadowDistance{}; // 0x36C
        float LightSourceAngle{}; // 0x370
        float LightSourceSoftAngle{}; // 0x374
        float ShadowSourceAngleFactor{}; // 0x378
        float TraceDistance{}; // 0x37C
        uint8 bUsedAsAtmosphereSunLight : 1{}; // 0x380 (0x1)
        uint8 padding_17 : 1{}; // 0x380 (0x2)
        uint8 padding_18 : 1{}; // 0x380 (0x4)
        uint8 padding_19 : 1{}; // 0x380 (0x8)
        uint8 padding_20 : 1{}; // 0x380 (0x10)
        uint8 padding_21 : 1{}; // 0x380 (0x20)
        uint8 padding_22 : 1{}; // 0x380 (0x40)
        uint8 padding_23 : 1{}; // 0x380 (0x80)
        uint8 padding_24[0x3]{}; // 0x381
        int32 AtmosphereSunLightIndex{}; // 0x384
        FLinearColor AtmosphereSunDiskColorScale{}; // 0x388
        uint8 bPerPixelAtmosphereTransmittance : 1{}; // 0x398 (0x1)
        uint8 bCastShadowsOnClouds : 1{}; // 0x398 (0x2)
        uint8 bCastShadowsOnAtmosphere : 1{}; // 0x398 (0x4)
        uint8 bCastCloudShadows : 1{}; // 0x398 (0x8)
        uint8 padding_25 : 1{}; // 0x398 (0x10)
        uint8 padding_26 : 1{}; // 0x398 (0x20)
        uint8 padding_27 : 1{}; // 0x398 (0x40)
        uint8 padding_28 : 1{}; // 0x398 (0x80)
        uint8 padding_29[0x3]{}; // 0x399
        float CloudShadowStrength{}; // 0x39C
        float CloudShadowOnAtmosphereStrength{}; // 0x3A0
        float CloudShadowOnSurfaceStrength{}; // 0x3A4
        float CloudShadowDepthBias{}; // 0x3A8
        float CloudShadowExtent{}; // 0x3AC
        float CloudShadowMapResolutionScale{}; // 0x3B0
        float CloudShadowRaySampleCountScale{}; // 0x3B4
        FLinearColor CloudScatteredLuminanceScale{}; // 0x3B8
        FLightmassDirectionalLightSettings LightmassSettings{}; // 0x3C8
        uint8 bCastModulatedShadows : 1{}; // 0x3D8 (0x1)
        uint8 padding_30 : 1{}; // 0x3D8 (0x2)
        uint8 padding_31 : 1{}; // 0x3D8 (0x4)
        uint8 padding_32 : 1{}; // 0x3D8 (0x8)
        uint8 padding_33 : 1{}; // 0x3D8 (0x10)
        uint8 padding_34 : 1{}; // 0x3D8 (0x20)
        uint8 padding_35 : 1{}; // 0x3D8 (0x40)
        uint8 padding_36 : 1{}; // 0x3D8 (0x80)
        uint8 padding_37[0x3]{}; // 0x3D9
        FColor ModulatedShadowColor{}; // 0x3DC
        float ShadowAmount{}; // 0x3E0
        FCharaLightIndex CharaLightIndex1{}; // 0x3E4
        FCharaLightIndex CharaLightIndex2{}; // 0x40C
        FCharaLightIndex CharaLightIndex3{}; // 0x434
        uint8 padding_38[0x4]{}; // 0x45C

        // Functions.
        void SetShadowDistanceFadeoutFraction(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetShadowDistanceFadeoutFraction", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShadowAmount(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetShadowAmount", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOcclusionMaskDarkness(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetOcclusionMaskDarkness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightShaftOverrideDirection(FVector NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetLightShaftOverrideDirection", 12)
            UE_COPY_VECTOR(NewValue, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableLightShaftOcclusion(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetEnableLightShaftOcclusion", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDynamicShadowDistanceStationaryLight(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetDynamicShadowDistanceStationaryLight", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDynamicShadowDistanceMovableLight(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetDynamicShadowDistanceMovableLight", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDynamicShadowCascades(int32 NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetDynamicShadowCascades", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCharaLightRotation(FRotator& NewRotation, int32 Index, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetCharaLightRotation", 20)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewRotation, FRotator, 0x0)
        }
        void SetCharaLightIntensity(float NewIntensity, int32 Index, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetCharaLightIntensity", 12)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCharaLightColor(FColor& NewColor, int32 Index, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetCharaLightColor", 12)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewColor, FColor, 0x0)
        }
        void SetCascadeTransitionFraction(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetCascadeTransitionFraction", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCascadeDistributionExponent(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetCascadeDistributionExponent", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAtmosphereSunLightIndex(int32 NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetAtmosphereSunLightIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAtmosphereSunLight(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DirectionalLightComponent:SetAtmosphereSunLight", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
