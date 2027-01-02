#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class ULightComponent;
    class UMaterialInterface;

    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API ALight : public WSDK::AActor
    {
    public:
        // Properties.
        ULightComponent* LightComponent{}; // 0x220
        uint8 bEnabled : 1{}; // 0x228 (0x1)
        uint8 padding_1[0x7]{}; // 0x229

        // Functions.
        void ToggleEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Light:ToggleEnabled", 0)
            UE_CALL_FUNCTION()
        }
        void SetLightFunctionScale(FVector NewLightFunctionScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Light:SetLightFunctionScale", 12)
            UE_COPY_VECTOR(NewLightFunctionScale, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightFunctionMaterial(UMaterialInterface* NewLightFunctionMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Light:SetLightFunctionMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(NewLightFunctionMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightFunctionFadeDistance(float NewLightFunctionFadeDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Light:SetLightFunctionFadeDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLightFunctionFadeDistance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightColor(FLinearColor NewLightColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Light:SetLightColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewLightColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetEnabled(bool bSetEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Light:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bSetEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastShadows(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Light:SetCastShadows", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBrightness(float NewBrightness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Light:SetBrightness", 4)
            UE_COPY_PROPERTY_CUSTOM(NewBrightness, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAffectTranslucentLighting(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Light:SetAffectTranslucentLighting", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRep_bEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Light:OnRep_bEnabled", 0)
            UE_CALL_FUNCTION()
        }
        bool IsEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Light:IsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FLinearColor GetLightColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Light:GetLightColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        float GetBrightness()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.Light:GetBrightness", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
