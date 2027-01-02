#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0xB0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UComposureCompositingTargetComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xB0
        UTexture* DisplayTexture{}; // 0xB8

        // Functions.
        void SetDisplayTexture(UTexture* DisplayTexture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureCompositingTargetComponent:SetDisplayTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(DisplayTexture, UTexture*, 0x0)
            UE_CALL_FUNCTION()
        }
        UTexture* GetDisplayTexture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureCompositingTargetComponent:GetDisplayTexture", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x0)
        }
    };


}
