#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeCommon/ClothPhysicalMeshData.hpp>
#include <UE4SS_SDK/Script/ClothingSystemRuntimeInterface/ClothCollisionData.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x160 (unaligned: 0x160, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClothLODDataCommon
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x160;
        }

        FClothLODDataCommon& operator=(const FClothLODDataCommon& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FClothPhysicalMeshData PhysicalMeshData{}; // 0x0
        FClothCollisionData CollisionData{}; // 0xF8
        bool bUseMultipleInfluences{}; // 0x138
        uint8 padding_1[0x3]{}; // 0x139
        float SkinningKernelRadius{}; // 0x13C
        uint8 padding_2[0x20]{}; // 0x140

        // Functions.
    };


}
