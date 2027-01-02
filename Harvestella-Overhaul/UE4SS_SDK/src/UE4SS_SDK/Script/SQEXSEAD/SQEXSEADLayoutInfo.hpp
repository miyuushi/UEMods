#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSQEXSEADLayoutInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FSQEXSEADLayoutInfo& operator=(const FSQEXSEADLayoutInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float InnerRadius{}; // 0x0
        float OuterRadius{}; // 0x4
        float OcclusionLPF{}; // 0x8
        float OcclusionVolume{}; // 0xC
        float HorizontalWedgeAngle{}; // 0x10
        float VerticalWedgeAngle{}; // 0x14
        float CylinderRotation{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C
        TArray<FVector> LayoutPointLocations{}; // 0x20
        TArray<FVector> LayoutPointOffsets{}; // 0x30
        uint8 padding_2[0x10]{}; // 0x40

        // Functions.
    };


}
