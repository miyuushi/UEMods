#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseComponent.hpp>

namespace WSDK
{
    // Super Size: 0x470
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UGizmoLineHandleComponent : public WSDK::UGizmoBaseComponent
    {
    public:
        // Properties.
        FVector Normal{}; // 0x470
        float HandleSize{}; // 0x47C
        float Thickness{}; // 0x480
        FVector Direction{}; // 0x484
        float Length{}; // 0x490
        bool bImageScale{}; // 0x494
        uint8 padding_1[0xB]{}; // 0x495

        // Functions.
    };


}
