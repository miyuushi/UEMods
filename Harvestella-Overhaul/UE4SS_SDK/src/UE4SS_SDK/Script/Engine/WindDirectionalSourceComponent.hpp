#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EWindSourceType.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x200
    // Size: 0x220 (unaligned: 0x220, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindDirectionalSourceComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        float Strength{}; // 0x1F8
        float Speed{}; // 0x1FC
        float MinGustAmount{}; // 0x200
        float MaxGustAmount{}; // 0x204
        float Radius{}; // 0x208
        uint8 bPointWind : 1{}; // 0x20C (0x1)
        uint8 padding_1[0x13]{}; // 0x20D

        // Functions.
        void SetWindType(EWindSourceType InNewType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetWindType", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewType, EWindSourceType, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStrength(float InNewStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewStrength, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpeed(float InNewSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRadius(float InNewRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinimumGustAmount(float InNewMinGust)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetMinimumGustAmount", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewMinGust, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaximumGustAmount(float InNewMaxGust)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetMaximumGustAmount", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewMaxGust, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
