#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdItemCategory
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMdItemCategory& operator=(const FMdItemCategory& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        bool bWeapon{}; // 0x10
        bool bDoubleWeapon{}; // 0x11
        bool bFarm{}; // 0x12
        bool bShield{}; // 0x13
        bool bEquipRightHand{}; // 0x14
        bool bEquipLeftHand{}; // 0x15
        bool bFood{}; // 0x16
        uint8 padding_1[0x1]{}; // 0x17
        FString PathIcon{}; // 0x18

        // Functions.
    };


}
