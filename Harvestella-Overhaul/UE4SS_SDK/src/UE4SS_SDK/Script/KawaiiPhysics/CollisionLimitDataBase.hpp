#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Quat.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FCollisionLimitDataBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FCollisionLimitDataBase& operator=(const FCollisionLimitDataBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName DrivingBoneName{}; // 0x0
        FVector OffsetLocation{}; // 0x8
        FRotator OffsetRotation{}; // 0x14
        FVector Location{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x2C
        FQuat Rotation{}; // 0x30
        FGuid Guid{}; // 0x40

        // Functions.
    };


}
