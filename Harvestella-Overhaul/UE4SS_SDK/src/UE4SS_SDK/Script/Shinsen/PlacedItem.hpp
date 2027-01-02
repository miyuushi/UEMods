#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Shinsen/Accessory.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPlacedItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FPlacedItem& operator=(const FPlacedItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString MapID{}; // 0x0
        FVector Location{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x1C
        FString ItemId{}; // 0x20
        int32 Num{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34
        FAccessory AccessoryParam{}; // 0x38

        // Functions.
    };


}
