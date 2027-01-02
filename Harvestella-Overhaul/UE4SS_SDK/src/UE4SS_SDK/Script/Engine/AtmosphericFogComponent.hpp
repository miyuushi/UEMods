#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/AtmospherePrecomputeParameters.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x200
    // Size: 0x300 (unaligned: 0x300, alignment: 0x10)
    class RC_UE4SS_SDK_API UAtmosphericFogComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float SunMultiplier{}; // 0x1F8
        float FogMultiplier{}; // 0x1FC
        float DensityMultiplier{}; // 0x200
        float DensityOffset{}; // 0x204
        float DistanceScale{}; // 0x208
        float AltitudeScale{}; // 0x20C
        float DistanceOffset{}; // 0x210
        float GroundOffset{}; // 0x214
        float StartDistance{}; // 0x218
        float SunDiscScale{}; // 0x21C
        float DefaultBrightness{}; // 0x220
        FColor DefaultLightColor{}; // 0x224
        uint8 bDisableSunDisk : 1{}; // 0x228 (0x1)
        uint8 bAtmosphereAffectsSunIlluminance : 1{}; // 0x228 (0x2)
        uint8 bDisableGroundScattering : 1{}; // 0x228 (0x4)
        uint8 padding_1 : 1{}; // 0x228 (0x8)
        uint8 padding_2 : 1{}; // 0x228 (0x10)
        uint8 padding_3 : 1{}; // 0x228 (0x20)
        uint8 padding_4 : 1{}; // 0x228 (0x40)
        uint8 padding_5 : 1{}; // 0x228 (0x80)
        uint8 padding_6[0x3]{}; // 0x229
        FAtmospherePrecomputeParameters PrecomputeParams{}; // 0x22C
        UTexture2D* TransmittanceTexture{}; // 0x258
        UTexture2D* IrradianceTexture{}; // 0x260
        uint8 padding_7[0x98]{}; // 0x268

        // Functions.
        void StartPrecompute()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:StartPrecompute", 0)
            UE_CALL_FUNCTION()
        }
        void SetSunMultiplier(float NewSunMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetSunMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewSunMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStartDistance(float NewStartDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetStartDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewStartDistance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPrecomputeParams(float DensityHeight, int32 MaxScatteringOrder, int32 InscatterAltitudeSampleNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetPrecomputeParams", 12)
            UE_COPY_PROPERTY_CUSTOM(DensityHeight, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxScatteringOrder, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InscatterAltitudeSampleNum, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetFogMultiplier(float NewFogMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetFogMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFogMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDistanceScale(float NewDistanceScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDistanceScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewDistanceScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDistanceOffset(float NewDistanceOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDistanceOffset", 4)
            UE_COPY_PROPERTY_CUSTOM(NewDistanceOffset, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDensityOffset(float NewDensityOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDensityOffset", 4)
            UE_COPY_PROPERTY_CUSTOM(NewDensityOffset, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDensityMultiplier(float NewDensityMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDensityMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewDensityMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultLightColor(FLinearColor NewLightColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDefaultLightColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetDefaultBrightness(float NewBrightness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetDefaultBrightness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewBrightness, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAltitudeScale(float NewAltitudeScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:SetAltitudeScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewAltitudeScale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableSunDisk(bool NewSunDisk)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:DisableSunDisk", 1)
            UE_COPY_PROPERTY_CUSTOM(NewSunDisk, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableGroundScattering(bool NewGroundScattering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.AtmosphericFogComponent:DisableGroundScattering", 1)
            UE_COPY_PROPERTY_CUSTOM(NewGroundScattering, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
