#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Light.hpp>

namespace WSDK
{
    class USpotLightComponent;

    // Super Size: 0x230
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API ASpotLight : public WSDK::ALight
    {
    public:
        // Properties.
        USpotLightComponent* SpotLightComponent{}; // 0x230

        // Functions.
        void SetOuterConeAngle(float NewOuterConeAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SpotLight:SetOuterConeAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(NewOuterConeAngle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInnerConeAngle(float NewInnerConeAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SpotLight:SetInnerConeAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(NewInnerConeAngle, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
