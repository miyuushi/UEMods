#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Paper2D/ESpriteShapeType.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpriteGeometryShape
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSpriteGeometryShape& operator=(const FSpriteGeometryShape& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESpriteShapeType ShapeType{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TArray<FVector2D> Vertices{}; // 0x8
        FVector2D BoxSize{}; // 0x18
        FVector2D BoxPosition{}; // 0x20
        float Rotation{}; // 0x28
        bool bNegativeWinding{}; // 0x2C
        uint8 padding_2[0x3]{}; // 0x2D

        // Functions.
    };


}
