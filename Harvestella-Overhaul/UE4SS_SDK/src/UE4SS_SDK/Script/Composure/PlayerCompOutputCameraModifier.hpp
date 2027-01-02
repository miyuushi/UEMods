#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CameraModifier.hpp>

namespace WSDK
{
    class UPlayerViewportCompositingOutput;

    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayerCompOutputCameraModifier : public WSDK::UCameraModifier
    {
    public:
        // Properties.
        UPlayerViewportCompositingOutput* Owner{}; // 0x48

        // Functions.
    };


}
