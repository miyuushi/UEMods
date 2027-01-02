#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLensDistortionCameraModel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FLensDistortionCameraModel& operator=(const FLensDistortionCameraModel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float K1{}; // 0x0
        float K2{}; // 0x4
        float K3{}; // 0x8
        float P1{}; // 0xC
        float P2{}; // 0x10
        FVector2D F{}; // 0x14
        FVector2D C{}; // 0x1C

        // Functions.
    };


}
