#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenCharacterColorChangeComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xB0

        // Functions.
        void SetAlphaForCameraDistance(float bAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterColorChangeComponent:SetAlphaForCameraDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(bAlpha, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
