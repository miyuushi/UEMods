#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UVRNotificationsComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate HMDTrackingInitializingAndNeedsHMDToBeTrackedDelegate{}; // 0xB0
        FMulticastScriptDelegate HMDTrackingInitializedDelegate{}; // 0xC0
        FMulticastScriptDelegate HMDRecenteredDelegate{}; // 0xD0
        FMulticastScriptDelegate HMDLostDelegate{}; // 0xE0
        FMulticastScriptDelegate HMDReconnectedDelegate{}; // 0xF0
        FMulticastScriptDelegate HMDConnectCanceledDelegate{}; // 0x100
        FMulticastScriptDelegate HMDPutOnHeadDelegate{}; // 0x110
        FMulticastScriptDelegate HMDRemovedFromHeadDelegate{}; // 0x120
        FMulticastScriptDelegate VRControllerRecenteredDelegate{}; // 0x130

        // Functions.
    };


}
