#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/ECollisionTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EImplicitTypeEnum.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGeometryCollectionSizeSpecificData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FGeometryCollectionSizeSpecificData& operator=(const FGeometryCollectionSizeSpecificData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MaxSize{}; // 0x0
        ECollisionTypeEnum CollisionType{}; // 0x4
        EImplicitTypeEnum ImplicitType{}; // 0x5
        uint8 padding_1[0x2]{}; // 0x6
        int32 MinLevelSetResolution{}; // 0x8
        int32 MaxLevelSetResolution{}; // 0xC
        int32 MinClusterLevelSetResolution{}; // 0x10
        int32 MaxClusterLevelSetResolution{}; // 0x14
        int32 CollisionObjectReductionPercentage{}; // 0x18
        float CollisionParticlesFraction{}; // 0x1C
        int32 MaximumCollisionParticles{}; // 0x20

        // Functions.
    };


}
