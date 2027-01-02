#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/EBeaconConnectionState.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemUtils/OnlineBeacon.hpp>

namespace WSDK
{
    class AOnlineBeaconHostObject;
    class UNetConnection;

    // Super Size: 0x250
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API AOnlineBeaconClient : public WSDK::AOnlineBeacon
    {
    public:
        // Properties.
        AOnlineBeaconHostObject* BeaconOwner{}; // 0x250
        UNetConnection* BeaconConnection{}; // 0x258
        EBeaconConnectionState ConnectionState{}; // 0x260
        uint8 padding_1[0x4F]{}; // 0x261

        // Functions.
        void ClientOnConnected()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.OnlineBeaconClient:ClientOnConnected", 0)
            UE_CALL_FUNCTION()
        }
    };


}
