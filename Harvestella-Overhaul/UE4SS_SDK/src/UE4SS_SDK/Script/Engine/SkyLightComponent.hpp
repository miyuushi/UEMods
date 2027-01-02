#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/EOcclusionCombineMode.hpp>
#include <UE4SS_SDK/Script/Engine/ESkyLightSourceType.hpp>
#include <UE4SS_SDK/Script/Engine/LightComponentBase.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTextureCube;

    // Super Size: 0x230
    // Size: 0x400 (unaligned: 0x400, alignment: 0x10)
    class RC_UE4SS_SDK_API USkyLightComponent : public WSDK::ULightComponentBase
    {
    public:
        // Properties.
        bool bRealTimeCapture{}; // 0x228
        TEnumAsByte<ESkyLightSourceType> SourceType{}; // 0x229
        uint8 padding_1[0x6]{}; // 0x22A
        UTextureCube* Cubemap{}; // 0x230
        float SourceCubemapAngle{}; // 0x238
        int32 CubemapResolution{}; // 0x23C
        float SkyDistanceThreshold{}; // 0x240
        bool bCaptureEmissiveOnly{}; // 0x244
        bool bLowerHemisphereIsBlack{}; // 0x245
        uint8 padding_2[0x2]{}; // 0x246
        FLinearColor LowerHemisphereColor{}; // 0x248
        float OcclusionMaxDistance{}; // 0x258
        float Contrast{}; // 0x25C
        float OcclusionExponent{}; // 0x260
        float MinOcclusion{}; // 0x264
        FColor OcclusionTint{}; // 0x268
        uint8 bCloudAmbientOcclusion : 1{}; // 0x26C (0x1)
        uint8 padding_3 : 1{}; // 0x26C (0x2)
        uint8 padding_4 : 1{}; // 0x26C (0x4)
        uint8 padding_5 : 1{}; // 0x26C (0x8)
        uint8 padding_6 : 1{}; // 0x26C (0x10)
        uint8 padding_7 : 1{}; // 0x26C (0x20)
        uint8 padding_8 : 1{}; // 0x26C (0x40)
        uint8 padding_9 : 1{}; // 0x26C (0x80)
        uint8 padding_10[0x3]{}; // 0x26D
        float CloudAmbientOcclusionStrength{}; // 0x270
        float CloudAmbientOcclusionExtent{}; // 0x274
        float CloudAmbientOcclusionMapResolutionScale{}; // 0x278
        float CloudAmbientOcclusionApertureScale{}; // 0x27C
        TEnumAsByte<EOcclusionCombineMode> OcclusionCombineMode{}; // 0x280
        uint8 padding_11[0xA7]{}; // 0x281
        UTextureCube* BlendDestinationCubemap{}; // 0x328
        uint8 padding_12[0xD0]{}; // 0x330

        // Functions.
        void SetVolumetricScatteringIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyLightComponent:SetVolumetricScatteringIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOcclusionTint(FColor& InTint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyLightComponent:SetOcclusionTint", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTint, FColor, 0x0)
        }
        void SetOcclusionExponent(float InOcclusionExponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyLightComponent:SetOcclusionExponent", 4)
            UE_COPY_PROPERTY_CUSTOM(InOcclusionExponent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOcclusionContrast(float InOcclusionContrast)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyLightComponent:SetOcclusionContrast", 4)
            UE_COPY_PROPERTY_CUSTOM(InOcclusionContrast, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinOcclusion(float InMinOcclusion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyLightComponent:SetMinOcclusion", 4)
            UE_COPY_PROPERTY_CUSTOM(InMinOcclusion, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLowerHemisphereColor(FLinearColor& InLowerHemisphereColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyLightComponent:SetLowerHemisphereColor", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLowerHemisphereColor, FLinearColor, 0x0)
        }
        void SetLightColor(FLinearColor NewLightColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyLightComponent:SetLightColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyLightComponent:SetIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIndirectLightingIntensity(float NewIntensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyLightComponent:SetIndirectLightingIntensity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCubemapBlend(UTextureCube* SourceCubemap, UTextureCube* DestinationCubemap, float InBlendFraction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyLightComponent:SetCubemapBlend", 20)
            UE_COPY_PROPERTY_CUSTOM(SourceCubemap, UTextureCube*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DestinationCubemap, UTextureCube*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InBlendFraction, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetCubemap(UTextureCube* NewCubemap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyLightComponent:SetCubemap", 8)
            UE_COPY_PROPERTY_CUSTOM(NewCubemap, UTextureCube*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RecaptureSky()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyLightComponent:RecaptureSky", 0)
            UE_CALL_FUNCTION()
        }
    };


}
