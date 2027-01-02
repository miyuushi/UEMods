#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FComposurePostMoveSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FComposurePostMoveSettings& operator=(const FComposurePostMoveSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector2D Pivot{}; // 0x0
        FVector2D Translation{}; // 0x8
        float RotationAngle{}; // 0x10
        float Scale{}; // 0x14

        // Functions.
    };


}
