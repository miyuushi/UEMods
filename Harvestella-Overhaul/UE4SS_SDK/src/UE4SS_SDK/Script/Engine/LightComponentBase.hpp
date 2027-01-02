#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x200
    // Size: 0x230 (unaligned: 0x228, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) ULightComponentBase : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FGuid LightGuid{}; // 0x1F8
        float Brightness{}; // 0x208
        float Intensity{}; // 0x20C
        FColor LightColor{}; // 0x210
        uint8 bAffectsWorld : 1{}; // 0x214 (0x1)
        uint8 CastShadows : 1{}; // 0x214 (0x2)
        uint8 CastStaticShadows : 1{}; // 0x214 (0x4)
        uint8 CastDynamicShadows : 1{}; // 0x214 (0x8)
        uint8 bAffectTranslucentLighting : 1{}; // 0x214 (0x10)
        uint8 bTransmission : 1{}; // 0x214 (0x20)
        uint8 bCastVolumetricShadow : 1{}; // 0x214 (0x40)
        uint8 bCastDeepShadow : 1{}; // 0x214 (0x80)
        uint8 bCastRaytracedShadow : 1{}; // 0x215 (0x1)
        uint8 bAffectReflection : 1{}; // 0x215 (0x2)
        uint8 bAffectGlobalIllumination : 1{}; // 0x215 (0x4)
        uint8 padding_1 : 1{}; // 0x215 (0x8)
        uint8 padding_2 : 1{}; // 0x215 (0x10)
        uint8 padding_3 : 1{}; // 0x215 (0x20)
        uint8 padding_4 : 1{}; // 0x215 (0x40)
        uint8 padding_5 : 1{}; // 0x215 (0x80)
        uint8 padding_6[0x2]{}; // 0x216
        float DeepShadowLayerDistribution{}; // 0x218
        float IndirectLightingIntensity{}; // 0x21C
        float VolumetricScatteringIntensity{}; // 0x220
        int32 SamplesPerPixel{}; // 0x224

        // Functions.
        void SetSamplesPerPixel(int32 NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetSamplesPerPixel", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastVolumetricShadow(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetCastVolumetricShadow", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastShadows(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetCastShadows", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastRaytracedShadow(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetCastRaytracedShadow", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCastDeepShadow(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetCastDeepShadow", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAffectReflection(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetAffectReflection", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAffectGlobalIllumination(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:SetAffectGlobalIllumination", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        FLinearColor GetLightColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LightComponentBase:GetLightColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
    };
    #pragma pack(pop)


}
