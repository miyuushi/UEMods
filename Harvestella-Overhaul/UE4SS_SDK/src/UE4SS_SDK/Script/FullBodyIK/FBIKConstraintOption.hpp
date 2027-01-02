#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigElementKey.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/FullBodyIK/EPoleVectorOption.hpp>
#include <UE4SS_SDK/Script/FullBodyIK/FBIKBoneLimit.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFBIKConstraintOption
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FFBIKConstraintOption& operator=(const FFBIKConstraintOption& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FRigElementKey Item{}; // 0x0
        bool bEnabled{}; // 0xC
        bool bUseStiffness{}; // 0xD
        uint8 padding_1[0x2]{}; // 0xE
        FVector LinearStiffness{}; // 0x10
        FVector AngularStiffness{}; // 0x1C
        bool bUseAngularLimit{}; // 0x28
        uint8 padding_2[0x3]{}; // 0x29
        FFBIKBoneLimit AngularLimit{}; // 0x2C
        bool bUsePoleVector{}; // 0x3C
        EPoleVectorOption PoleVectorOption{}; // 0x3D
        uint8 padding_3[0x2]{}; // 0x3E
        FVector PoleVector{}; // 0x40
        FRotator OffsetRotation{}; // 0x4C

        // Functions.
    };


}
