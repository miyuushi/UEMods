#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x200
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UDecalComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UMaterialInterface* DecalMaterial{}; // 0x1F8
        int32 SortOrder{}; // 0x200
        float FadeScreenSize{}; // 0x204
        float FadeStartDelay{}; // 0x208
        float FadeDuration{}; // 0x20C
        float FadeInDuration{}; // 0x210
        float FadeInStartDelay{}; // 0x214
        uint8 bDestroyOwnerAfterFade : 1{}; // 0x218 (0x1)
        uint8 padding_1 : 1{}; // 0x218 (0x2)
        uint8 padding_2 : 1{}; // 0x218 (0x4)
        uint8 padding_3 : 1{}; // 0x218 (0x8)
        uint8 padding_4 : 1{}; // 0x218 (0x10)
        uint8 padding_5 : 1{}; // 0x218 (0x20)
        uint8 padding_6 : 1{}; // 0x218 (0x40)
        uint8 padding_7 : 1{}; // 0x218 (0x80)
        uint8 padding_8[0x3]{}; // 0x219
        FVector DecalSize{}; // 0x21C
        uint8 padding_9[0x18]{}; // 0x228

        // Functions.
        void SetSortOrder(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:SetSortOrder", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFadeScreenSize(float NewFadeScreenSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:SetFadeScreenSize", 4)
            UE_COPY_PROPERTY_CUSTOM(NewFadeScreenSize, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFadeOut(float StartDelay, float Duration, bool DestroyOwnerAfterFade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:SetFadeOut", 9)
            UE_COPY_PROPERTY_CUSTOM(StartDelay, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DestroyOwnerAfterFade, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetFadeIn(float StartDelay, float Duaration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:SetFadeIn", 8)
            UE_COPY_PROPERTY_CUSTOM(StartDelay, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duaration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetDecalMaterial(UMaterialInterface* NewDecalMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:SetDecalMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(NewDecalMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetFadeStartDelay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:GetFadeStartDelay", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFadeInStartDelay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:GetFadeInStartDelay", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFadeInDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:GetFadeInDuration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFadeDuration()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:GetFadeDuration", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UMaterialInterface* GetDecalMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:GetDecalMaterial", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInterface*, 0x0)
        }
        UMaterialInstanceDynamic* CreateDynamicMaterialInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DecalComponent:CreateDynamicMaterialInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x0)
        }
    };


}
