#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdDelivery
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMdDelivery& operator=(const FMdDelivery& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 Type{}; // 0x10
        int32 Group{}; // 0x14
        FString ItemId{}; // 0x18
        int32 Prio{}; // 0x28
        int32 OfstX{}; // 0x2C
        int32 OfstY{}; // 0x30
        float Scale{}; // 0x34
        int32 NameOfstX{}; // 0x38
        int32 NameOfstY{}; // 0x3C

        // Functions.
    };


}
