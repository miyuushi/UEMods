#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FFBIKDebugOption
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FFBIKDebugOption& operator=(const FFBIKDebugOption& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bDrawDebugHierarchy{}; // 0x0
        bool bColorAngularMotionStrength{}; // 0x1
        bool bColorLinearMotionStrength{}; // 0x2
        bool bDrawDebugAxes{}; // 0x3
        bool bDrawDebugEffector{}; // 0x4
        bool bDrawDebugConstraints{}; // 0x5
        uint8 padding_1[0xA]{}; // 0x6
        FTransform DrawWorldOffset{}; // 0x10
        float DrawSize{}; // 0x40
        uint8 padding_2[0xC]{}; // 0x44

        // Functions.
    };


}
