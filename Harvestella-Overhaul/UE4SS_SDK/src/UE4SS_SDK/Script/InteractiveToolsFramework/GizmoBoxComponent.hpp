#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoBaseComponent.hpp>

namespace WSDK
{
    // Super Size: 0x470
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UGizmoBoxComponent : public WSDK::UGizmoBaseComponent
    {
    public:
        // Properties.
        FVector Origin{}; // 0x470
        uint8 padding_1[0x4]{}; // 0x47C
        FQuat Rotation{}; // 0x480
        FVector Dimensions{}; // 0x490
        float LineThickness{}; // 0x49C
        bool bRemoveHiddenLines{}; // 0x4A0
        bool bEnableAxisFlip{}; // 0x4A1
        uint8 padding_2[0xE]{}; // 0x4A2

        // Functions.
    };


}
