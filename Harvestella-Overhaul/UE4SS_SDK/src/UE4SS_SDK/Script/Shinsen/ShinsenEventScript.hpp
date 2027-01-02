#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenEventScript : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        void EffectSeedsLightStart(float FadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenEventScript:EffectSeedsLightStart", 4)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void EffectSeedsLightEnd(float FadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenEventScript:EffectSeedsLightEnd", 4)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void EffectMS0203Start()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenEventScript:EffectMS0203Start", 0)
            UE_CALL_FUNCTION()
        }
    };


}
