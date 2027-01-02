#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoActor.hpp>

namespace WSDK
{
    class UGizmoLineHandleComponent;

    // Super Size: 0x220
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API AIntervalGizmoActor : public WSDK::AGizmoActor
    {
    public:
        // Properties.
        UGizmoLineHandleComponent* UpIntervalComponent{}; // 0x220
        UGizmoLineHandleComponent* DownIntervalComponent{}; // 0x228
        UGizmoLineHandleComponent* ForwardIntervalComponent{}; // 0x230

        // Functions.
    };


}
