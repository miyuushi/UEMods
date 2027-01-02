#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseComponent.hpp>

namespace WSDK
{
    // Super Size: 0x470
    // Size: 0x490 (unaligned: 0x490, alignment: 0x10)
    class RC_UE4SS_SDK_API UGizmoArrowComponent : public WSDK::UGizmoBaseComponent
    {
    public:
        // Properties.
        FVector Direction{}; // 0x470
        float Gap{}; // 0x47C
        float Length{}; // 0x480
        float Thickness{}; // 0x484
        uint8 padding_1[0x8]{}; // 0x488

        // Functions.
    };


}
