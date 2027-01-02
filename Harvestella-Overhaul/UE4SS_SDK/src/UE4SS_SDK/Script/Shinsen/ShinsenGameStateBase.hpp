#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameStateBase.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenFlags.hpp>

namespace WSDK
{
    // Super Size: 0x270
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenGameStateBase : public WSDK::AGameStateBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x270
        int32 GlobalTime{}; // 0x278
        uint8 padding_2[0x4]{}; // 0x27C
        FShinsenFlags ShinsenFlags{}; // 0x280

        // Functions.
    };


}
