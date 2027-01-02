#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/CollisionLimitBase.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FCapsuleLimit : public WSDK::FCollisionLimitBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FCapsuleLimit& operator=(const FCapsuleLimit& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Radius{}; // 0x50
        float Length{}; // 0x54
        uint8 padding_1[0x8]{}; // 0x58

        // Functions.
    };


}
