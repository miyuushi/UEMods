#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_ExecStatusEffectAndTimedRemove : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FString CharStatusEffectID{}; // 0x30
        bool bEffect{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41

        // Functions.
    };


}
