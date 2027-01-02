#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_CameraFadeOut : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        float Time{}; // 0x38
        FLinearColor Color{}; // 0x3C
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
