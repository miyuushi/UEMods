#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdPicking
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FMdPicking& operator=(const FMdPicking& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 PickType{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        FString MapID{}; // 0x18
        FString AppearPointID{}; // 0x28
        int32 DropRecoveryDays{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C
        FString DropGroup1ID{}; // 0x40
        int32 DropGroup1Times{}; // 0x50
        uint8 padding_3[0x4]{}; // 0x54
        FString DropGroup2ID{}; // 0x58
        int32 DropGroup2Times{}; // 0x68
        uint8 padding_4[0x4]{}; // 0x6C
        FString DropGroup3ID{}; // 0x70
        int32 DropGroup3Times{}; // 0x80
        uint8 padding_5[0x4]{}; // 0x84

        // Functions.
    };


}
