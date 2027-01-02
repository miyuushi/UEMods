#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>

namespace WSDK
{
    class UExponentialHeightFogComponent;

    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API AExponentialHeightFog : public WSDK::AInfo
    {
    public:
        // Properties.
        UExponentialHeightFogComponent* Component{}; // 0x220
        uint8 bEnabled : 1{}; // 0x228 (0x1)
        uint8 padding_1[0x7]{}; // 0x229

        // Functions.
        void OnRep_bEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.ExponentialHeightFog:OnRep_bEnabled", 0)
            UE_CALL_FUNCTION()
        }
    };


}
