#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdDropAccessory
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1F0;
        }

        FMdDropAccessory& operator=(const FMdDropAccessory& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Effect01{}; // 0x10
        int32 DropRate01{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        FString Effect02{}; // 0x28
        int32 DropRate02{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C
        FString Effect03{}; // 0x40
        int32 DropRate03{}; // 0x50
        uint8 padding_3[0x4]{}; // 0x54
        FString Effect04{}; // 0x58
        int32 DropRate04{}; // 0x68
        uint8 padding_4[0x4]{}; // 0x6C
        FString Effect05{}; // 0x70
        int32 DropRate05{}; // 0x80
        uint8 padding_5[0x4]{}; // 0x84
        FString Effect06{}; // 0x88
        int32 DropRate06{}; // 0x98
        uint8 padding_6[0x4]{}; // 0x9C
        FString Effect07{}; // 0xA0
        int32 DropRate07{}; // 0xB0
        uint8 padding_7[0x4]{}; // 0xB4
        FString Effect08{}; // 0xB8
        int32 DropRate08{}; // 0xC8
        uint8 padding_8[0x4]{}; // 0xCC
        FString Effect09{}; // 0xD0
        int32 DropRate09{}; // 0xE0
        uint8 padding_9[0x4]{}; // 0xE4
        FString Effect10{}; // 0xE8
        int32 DropRate10{}; // 0xF8
        uint8 padding_10[0x4]{}; // 0xFC
        FString Effect11{}; // 0x100
        int32 DropRate11{}; // 0x110
        uint8 padding_11[0x4]{}; // 0x114
        FString Effect12{}; // 0x118
        int32 DropRate12{}; // 0x128
        uint8 padding_12[0x4]{}; // 0x12C
        FString Effect13{}; // 0x130
        int32 DropRate13{}; // 0x140
        uint8 padding_13[0x4]{}; // 0x144
        FString Effect14{}; // 0x148
        int32 DropRate14{}; // 0x158
        uint8 padding_14[0x4]{}; // 0x15C
        FString Effect15{}; // 0x160
        int32 DropRate15{}; // 0x170
        uint8 padding_15[0x4]{}; // 0x174
        FString Effect16{}; // 0x178
        int32 DropRate16{}; // 0x188
        uint8 padding_16[0x4]{}; // 0x18C
        FString Effect17{}; // 0x190
        int32 DropRate17{}; // 0x1A0
        uint8 padding_17[0x4]{}; // 0x1A4
        FString Effect18{}; // 0x1A8
        int32 DropRate18{}; // 0x1B8
        uint8 padding_18[0x4]{}; // 0x1BC
        FString Effect19{}; // 0x1C0
        int32 DropRate19{}; // 0x1D0
        uint8 padding_19[0x4]{}; // 0x1D4
        FString Effect20{}; // 0x1D8
        int32 DropRate20{}; // 0x1E8
        uint8 padding_20[0x4]{}; // 0x1EC

        // Functions.
    };


}
