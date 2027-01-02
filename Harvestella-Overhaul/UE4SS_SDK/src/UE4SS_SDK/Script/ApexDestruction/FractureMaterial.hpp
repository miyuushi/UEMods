#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFractureMaterial
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FFractureMaterial& operator=(const FFractureMaterial& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector2D UVScale{}; // 0x0
        FVector2D UVOffset{}; // 0x8
        FVector Tangent{}; // 0x10
        float UAngle{}; // 0x1C
        int32 InteriorElementIndex{}; // 0x20

        // Functions.
    };


}
