#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_ResetToRotation : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        int32 Index{}; // 0x30
        uint8 padding_1[0xC]{}; // 0x34

        // Functions.
    };


}
