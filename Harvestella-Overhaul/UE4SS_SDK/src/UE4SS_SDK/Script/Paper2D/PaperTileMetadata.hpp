#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Paper2D/SpriteGeometryCollection.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPaperTileMetadata
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FPaperTileMetadata& operator=(const FPaperTileMetadata& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName UserDataName{}; // 0x0
        FSpriteGeometryCollection CollisionData{}; // 0x8
        uint8 TerrainMembership[4]{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
