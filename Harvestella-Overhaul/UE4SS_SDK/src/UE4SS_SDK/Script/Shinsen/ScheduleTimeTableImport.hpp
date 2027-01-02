#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FScheduleTimeTableImport : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C0;
        }

        FScheduleTimeTableImport& operator=(const FScheduleTimeTableImport& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Ignore{}; // 0x8
        FName ID{}; // 0x18
        FName CharaId{}; // 0x20
        FName Category{}; // 0x28
        FString Comment{}; // 0x30
        FName Time0600{}; // 0x40
        FName Time0630{}; // 0x48
        FName Time0700{}; // 0x50
        FName Time0730{}; // 0x58
        FName Time0800{}; // 0x60
        FName Time0830{}; // 0x68
        FName Time0900{}; // 0x70
        FName Time0930{}; // 0x78
        FName Time1000{}; // 0x80
        FName Time1030{}; // 0x88
        FName Time1100{}; // 0x90
        FName Time1130{}; // 0x98
        FName Time1200{}; // 0xA0
        FName Time1230{}; // 0xA8
        FName Time1300{}; // 0xB0
        FName Time1330{}; // 0xB8
        FName Time1400{}; // 0xC0
        FName Time1430{}; // 0xC8
        FName Time1500{}; // 0xD0
        FName Time1530{}; // 0xD8
        FName Time1600{}; // 0xE0
        FName Time1630{}; // 0xE8
        FName Time1700{}; // 0xF0
        FName Time1730{}; // 0xF8
        FName Time1800{}; // 0x100
        FName Time1830{}; // 0x108
        FName Time1900{}; // 0x110
        FName Time1930{}; // 0x118
        FName Time2000{}; // 0x120
        FName Time2030{}; // 0x128
        FName Time2100{}; // 0x130
        FName Time2130{}; // 0x138
        FName Time2200{}; // 0x140
        FName Time2230{}; // 0x148
        FName Time2300{}; // 0x150
        FName Time2330{}; // 0x158
        FName Time2400{}; // 0x160
        FName Time2430{}; // 0x168
        FName Time2500{}; // 0x170
        FName Time2530{}; // 0x178
        FName Time2600{}; // 0x180
        FName Time2630{}; // 0x188
        FName Time2700{}; // 0x190
        FName Time2730{}; // 0x198
        FName Time2800{}; // 0x1A0
        FName Time2830{}; // 0x1A8
        FName Time2900{}; // 0x1B0
        FName Time2930{}; // 0x1B8

        // Functions.
    };


}
