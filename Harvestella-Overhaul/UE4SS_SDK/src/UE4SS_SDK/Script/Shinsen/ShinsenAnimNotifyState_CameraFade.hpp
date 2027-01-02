#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_CameraFade : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FLinearColor Color{}; // 0x30
        float Time{}; // 0x40
        bool bInitFade{}; // 0x44
        uint8 padding_1[0x3]{}; // 0x45

        // Functions.
    };


}
