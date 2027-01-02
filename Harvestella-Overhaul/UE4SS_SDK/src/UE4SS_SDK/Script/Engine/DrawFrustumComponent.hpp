#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x450
    // Size: 0x470 (unaligned: 0x470, alignment: 0x10)
    class RC_UE4SS_SDK_API UDrawFrustumComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        FColor FrustumColor{}; // 0x450
        float FrustumAngle{}; // 0x454
        float FrustumAspectRatio{}; // 0x458
        float FrustumStartDist{}; // 0x45C
        float FrustumEndDist{}; // 0x460
        uint8 padding_1[0x4]{}; // 0x464
        UTexture* Texture{}; // 0x468

        // Functions.
    };


}
