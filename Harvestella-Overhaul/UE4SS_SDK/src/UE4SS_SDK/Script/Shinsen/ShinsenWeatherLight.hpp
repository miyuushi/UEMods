#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UCurveLinearColor;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenWeatherLight
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FShinsenWeatherLight& operator=(const FShinsenWeatherLight& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCurveFloat* ModulateIntensity{}; // 0x0
        UCurveLinearColor* ModulateColor{}; // 0x8
        UCurveFloat* OffsetIntensity{}; // 0x10
        UCurveLinearColor* OffsetColor{}; // 0x18

        // Functions.
    };


}
