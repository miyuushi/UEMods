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
    class RC_UE4SS_SDK_API UGizmoRectangleComponent : public WSDK::UGizmoBaseComponent
    {
    public:
        // Properties.
        FVector DirectionX{}; // 0x470
        FVector DirectionY{}; // 0x47C
        float OffsetX{}; // 0x488
        float OffsetY{}; // 0x48C
        float LengthX{}; // 0x490
        float LengthY{}; // 0x494
        float Thickness{}; // 0x498
        uint8 SegmentFlags{}; // 0x49C
        uint8 padding_1[0x3]{}; // 0x49D

        // Functions.
    };


}
