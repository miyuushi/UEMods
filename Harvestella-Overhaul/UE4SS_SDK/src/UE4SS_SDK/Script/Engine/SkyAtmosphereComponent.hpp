#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ESkyAtmosphereTransformMode.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Engine/TentDistribution.hpp>

namespace WSDK
{
    class UDirectionalLightComponent;

    // Super Size: 0x200
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API USkyAtmosphereComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        ESkyAtmosphereTransformMode TransformMode{}; // 0x1F8
        uint8 padding_1[0x3]{}; // 0x1F9
        float BottomRadius{}; // 0x1FC
        FColor GroundAlbedo{}; // 0x200
        float AtmosphereHeight{}; // 0x204
        float MultiScatteringFactor{}; // 0x208
        float TraceSampleCountScale{}; // 0x20C
        float RayleighScatteringScale{}; // 0x210
        FLinearColor RayleighScattering{}; // 0x214
        float RayleighExponentialDistribution{}; // 0x224
        float MieScatteringScale{}; // 0x228
        FLinearColor MieScattering{}; // 0x22C
        float MieAbsorptionScale{}; // 0x23C
        FLinearColor MieAbsorption{}; // 0x240
        float MieAnisotropy{}; // 0x250
        float MieExponentialDistribution{}; // 0x254
        float OtherAbsorptionScale{}; // 0x258
        FLinearColor OtherAbsorption{}; // 0x25C
        FTentDistribution OtherTentDistribution{}; // 0x26C
        FLinearColor SkyLuminanceFactor{}; // 0x278
        float AerialPespectiveViewDistanceScale{}; // 0x288
        float HeightFogContribution{}; // 0x28C
        float TransmittanceMinLightElevationAngle{}; // 0x290
        float AerialPerspectiveStartDepth{}; // 0x294
        uint8 padding_2[0x24]{}; // 0x298
        FGuid bStaticLightingBuiltGUID{}; // 0x2BC
        uint8 padding_3[0x4]{}; // 0x2CC

        // Functions.
        void SetSkyLuminanceFactor(FLinearColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetSkyLuminanceFactor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetRayleighScatteringScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetRayleighScatteringScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRayleighScattering(FLinearColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetRayleighScattering", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetRayleighExponentialDistribution(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetRayleighExponentialDistribution", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOtherAbsorptionScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetOtherAbsorptionScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOtherAbsorption(FLinearColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetOtherAbsorption", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetMultiScatteringFactor(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMultiScatteringFactor", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMieScatteringScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMieScatteringScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMieScattering(FLinearColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMieScattering", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetMieExponentialDistribution(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMieExponentialDistribution", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMieAnisotropy(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMieAnisotropy", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMieAbsorptionScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMieAbsorptionScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMieAbsorption(FLinearColor NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetMieAbsorption", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetHeightFogContribution(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetHeightFogContribution", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAtmosphereHeight(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetAtmosphereHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAerialPespectiveViewDistanceScale(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:SetAerialPespectiveViewDistanceScale", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OverrideAtmosphereLightDirection(int32 AtmosphereLightIndex, FVector& LightDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:OverrideAtmosphereLightDirection", 16)
            UE_COPY_PROPERTY_CUSTOM(AtmosphereLightIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LightDirection, FVector, 0x4)
        }
        FLinearColor GetAtmosphereTransmitanceOnGroundAtPlanetTop(UDirectionalLightComponent* DirectionalLight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkyAtmosphereComponent:GetAtmosphereTransmitanceOnGroundAtPlanetTop", 24)
            UE_COPY_PROPERTY_CUSTOM(DirectionalLight, UDirectionalLightComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x8)
        }
    };


}
