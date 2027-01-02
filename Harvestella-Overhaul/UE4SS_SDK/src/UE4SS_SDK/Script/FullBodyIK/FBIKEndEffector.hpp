#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FFBIKEndEffector
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FFBIKEndEffector& operator=(const FFBIKEndEffector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Item{}; // 0x0
        FVector Position{}; // 0xC
        float PositionAlpha{}; // 0x18
        int32 PositionDepth{}; // 0x1C
        FQuat Rotation{}; // 0x20
        float RotationAlpha{}; // 0x30
        int32 RotationDepth{}; // 0x34
        float Pull{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
