#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0x200 (unaligned: 0x200, alignment: 0x8)
    class RC_UE4SS_SDK_API UARTrackableNotifyComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnAddTrackedGeometry{}; // 0xB0
        FMulticastScriptDelegate OnUpdateTrackedGeometry{}; // 0xC0
        FMulticastScriptDelegate OnRemoveTrackedGeometry{}; // 0xD0
        FMulticastScriptDelegate OnAddTrackedPlane{}; // 0xE0
        FMulticastScriptDelegate OnUpdateTrackedPlane{}; // 0xF0
        FMulticastScriptDelegate OnRemoveTrackedPlane{}; // 0x100
        FMulticastScriptDelegate OnAddTrackedPoint{}; // 0x110
        FMulticastScriptDelegate OnUpdateTrackedPoint{}; // 0x120
        FMulticastScriptDelegate OnRemoveTrackedPoint{}; // 0x130
        FMulticastScriptDelegate OnAddTrackedImage{}; // 0x140
        FMulticastScriptDelegate OnUpdateTrackedImage{}; // 0x150
        FMulticastScriptDelegate OnRemoveTrackedImage{}; // 0x160
        FMulticastScriptDelegate OnAddTrackedFace{}; // 0x170
        FMulticastScriptDelegate OnUpdateTrackedFace{}; // 0x180
        FMulticastScriptDelegate OnRemoveTrackedFace{}; // 0x190
        FMulticastScriptDelegate OnAddTrackedEnvProbe{}; // 0x1A0
        FMulticastScriptDelegate OnUpdateTrackedEnvProbe{}; // 0x1B0
        FMulticastScriptDelegate OnRemoveTrackedEnvProbe{}; // 0x1C0
        FMulticastScriptDelegate OnAddTrackedObject{}; // 0x1D0
        FMulticastScriptDelegate OnUpdateTrackedObject{}; // 0x1E0
        FMulticastScriptDelegate OnRemoveTrackedObject{}; // 0x1F0

        // Functions.
    };


}
