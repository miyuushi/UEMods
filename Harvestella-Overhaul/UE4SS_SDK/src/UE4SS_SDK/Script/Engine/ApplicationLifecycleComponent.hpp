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
    class RC_UE4SS_SDK_API UApplicationLifecycleComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate ApplicationWillDeactivateDelegate{}; // 0xB0
        FMulticastScriptDelegate ApplicationHasReactivatedDelegate{}; // 0xC0
        FMulticastScriptDelegate ApplicationWillEnterBackgroundDelegate{}; // 0xD0
        FMulticastScriptDelegate ApplicationHasEnteredForegroundDelegate{}; // 0xE0
        FMulticastScriptDelegate ApplicationWillTerminateDelegate{}; // 0xF0
        FMulticastScriptDelegate ApplicationShouldUnloadResourcesDelegate{}; // 0x100
        FMulticastScriptDelegate ApplicationReceivedStartupArgumentsDelegate{}; // 0x110
        FMulticastScriptDelegate OnTemperatureChangeDelegate{}; // 0x120
        FMulticastScriptDelegate OnLowPowerModeDelegate{}; // 0x130

        // Functions.
    };


}
