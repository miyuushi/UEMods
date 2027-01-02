#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UNetDriver;

    // Super Size: 0x220
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API AOnlineBeacon : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x220
        float BeaconConnectionInitialTimeout{}; // 0x228
        float BeaconConnectionTimeout{}; // 0x22C
        UNetDriver* NetDriver{}; // 0x230
        uint8 padding_2[0x18]{}; // 0x238

        // Functions.
    };


}
