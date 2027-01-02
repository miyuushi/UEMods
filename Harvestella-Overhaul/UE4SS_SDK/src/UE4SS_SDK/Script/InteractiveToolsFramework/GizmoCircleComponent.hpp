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
    class RC_UE4SS_SDK_API UGizmoCircleComponent : public WSDK::UGizmoBaseComponent
    {
    public:
        // Properties.
        FVector Normal{}; // 0x470
        float Radius{}; // 0x47C
        float Thickness{}; // 0x480
        int32 NumSides{}; // 0x484
        bool bViewAligned{}; // 0x488
        bool bOnlyAllowFrontFacingHits{}; // 0x489
        uint8 padding_1[0x6]{}; // 0x48A

        // Functions.
    };


}
