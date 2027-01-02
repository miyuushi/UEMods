#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/OnlineBeacon.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AOnlineBeaconClient;

    // Super Size: 0x250
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API AOnlineBeaconHost : public WSDK::AOnlineBeacon
    {
    public:
        // Properties.
        int32 ListenPort{}; // 0x250
        uint8 padding_1[0x4]{}; // 0x254
        TArray<AOnlineBeaconClient*> ClientActors{}; // 0x258
        uint8 padding_2[0xA0]{}; // 0x268

        // Functions.
    };


}
