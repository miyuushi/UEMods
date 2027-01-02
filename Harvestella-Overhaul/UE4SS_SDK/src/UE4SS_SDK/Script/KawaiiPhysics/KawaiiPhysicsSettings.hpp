#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FKawaiiPhysicsSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FKawaiiPhysicsSettings& operator=(const FKawaiiPhysicsSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Damping{}; // 0x0
        float WorldDampingLocation{}; // 0x4
        float WorldDampingRotation{}; // 0x8
        float Stiffness{}; // 0xC
        float Radius{}; // 0x10
        float LimitAngle{}; // 0x14

        // Functions.
    };


}
