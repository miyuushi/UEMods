#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdRandomDungeon
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FMdRandomDungeon& operator=(const FMdRandomDungeon& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Group1ID{}; // 0x10
        int32 Rate1{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        FString Group2ID{}; // 0x28
        int32 Rate2{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C
        FString Group3ID{}; // 0x40
        int32 Rate3{}; // 0x50
        uint8 padding_3[0x4]{}; // 0x54
        FString Group4ID{}; // 0x58
        int32 Rate4{}; // 0x68
        uint8 padding_4[0x4]{}; // 0x6C
        FString Group5ID{}; // 0x70
        int32 Rate5{}; // 0x80
        uint8 padding_5[0x4]{}; // 0x84
        FString DropGroupID{}; // 0x88
        int32 DropMin{}; // 0x98
        int32 DropMax{}; // 0x9C
        FString NextMapID{}; // 0xA0

        // Functions.
    };


}
