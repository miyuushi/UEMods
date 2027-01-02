#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Light.hpp>

namespace WSDK
{
    class UPointLightComponent;

    // Super Size: 0x230
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API APointLight : public WSDK::ALight
    {
    public:
        // Properties.
        UPointLightComponent* PointLightComponent{}; // 0x230

        // Functions.
        void SetRadius(float NewRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PointLight:SetRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(NewRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightFalloffExponent(float NewLightFalloffExponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.PointLight:SetLightFalloffExponent", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLightFalloffExponent, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
