#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CameraModifier.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class IComposurePlayerCompositingInterface;

    // Super Size: 0x48
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UComposurePlayerCompositingCameraModifier : public WSDK::UCameraModifier
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x48
        TScriptInterface<IComposurePlayerCompositingInterface> Target{}; // 0x50

        // Functions.
    };


}
