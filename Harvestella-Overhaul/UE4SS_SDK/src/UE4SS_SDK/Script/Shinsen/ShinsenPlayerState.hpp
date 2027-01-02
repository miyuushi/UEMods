#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PlayerState.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenPlayerStatus.hpp>

namespace WSDK
{
    // Super Size: 0x320
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenPlayerState : public WSDK::APlayerState
    {
    public:
        // Properties.
        EShinsenPlayerStatus State{}; // 0x320
        uint8 padding_1[0x7]{}; // 0x321

        // Functions.
    };


}
