#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Paper2D/ESpritePolygonMode.hpp>
#include <UE4SS_SDK/Script/Paper2D/SpriteGeometryShape.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpriteGeometryCollection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSpriteGeometryCollection& operator=(const FSpriteGeometryCollection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FSpriteGeometryShape> Shapes{}; // 0x0
        TEnumAsByte<ESpritePolygonMode::Type> GeometryType{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        int32 PixelsPerSubdivisionX{}; // 0x14
        int32 PixelsPerSubdivisionY{}; // 0x18
        bool bAvoidVertexMerging{}; // 0x1C
        uint8 padding_2[0x3]{}; // 0x1D
        float AlphaThreshold{}; // 0x20
        float DetailAmount{}; // 0x24
        float SimplifyEpsilon{}; // 0x28
        uint8 padding_3[0x4]{}; // 0x2C

        // Functions.
    };


}
