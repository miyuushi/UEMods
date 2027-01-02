#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FCollisionLimitBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FCollisionLimitBase& operator=(const FCollisionLimitBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference DrivingBone{}; // 0x0
        FVector OffsetLocation{}; // 0x10
        FRotator OffsetRotation{}; // 0x1C
        FVector Location{}; // 0x28
        uint8 padding_1[0xC]{}; // 0x34
        FQuat Rotation{}; // 0x40

        // Functions.
    };


}
