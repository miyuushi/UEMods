#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdTreasureBox
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FMdTreasureBox& operator=(const FMdTreasureBox& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 Type{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        FString Flag{}; // 0x18
        FString Item1{}; // 0x28
        int32 Num1{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C
        FString Item2{}; // 0x40
        int32 Num2{}; // 0x50
        uint8 padding_3[0x4]{}; // 0x54
        FString Item3{}; // 0x58
        int32 Num3{}; // 0x68
        uint8 padding_4[0x4]{}; // 0x6C
        FString Item4{}; // 0x70
        int32 Num4{}; // 0x80
        uint8 padding_5[0x4]{}; // 0x84
        FString EnemyPositionID{}; // 0x88
        FString Script{}; // 0x98

        // Functions.
    };


}
