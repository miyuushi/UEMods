#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Plane.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/CollisionLimitDataBase.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FPlanarLimitData : public WSDK::FCollisionLimitDataBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FPlanarLimitData& operator=(const FPlanarLimitData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPlane Plane{}; // 0x50

        // Functions.
    };


}
