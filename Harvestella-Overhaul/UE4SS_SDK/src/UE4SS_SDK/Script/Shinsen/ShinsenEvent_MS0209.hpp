#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenEvent_MS0209 : public WSDK::AActor
    {
    public:
        // Properties.
        float FadeTime{}; // 0x220
        bool bErasing{}; // 0x224
        uint8 padding_1[0x3]{}; // 0x225

        // Functions.
    };


}
