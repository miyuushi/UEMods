#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EDayOfTheWeek.hpp>
#include <UE4SS_SDK/Script/Shinsen/ESeason.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCalendarTime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCalendarTime& operator=(const FCalendarTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Year{}; // 0x0
        ESeason Season{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        int32 Day{}; // 0x8
        int32 Hour{}; // 0xC
        int32 Min{}; // 0x10
        bool bAdditionalTime{}; // 0x14
        EDayOfTheWeek DayOfTheWeek{}; // 0x15
        uint8 padding_2[0x2]{}; // 0x16

        // Functions.
    };


}
