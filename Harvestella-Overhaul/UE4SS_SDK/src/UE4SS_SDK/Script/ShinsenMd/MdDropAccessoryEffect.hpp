#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdDropAccessoryEffect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FMdDropAccessoryEffect& operator=(const FMdDropAccessoryEffect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 SlotMax{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        FString Type1{}; // 0x18
        int32 Param1{}; // 0x28
        uint8 padding_2[0x4]{}; // 0x2C
        FString Type2{}; // 0x30
        int32 Param2{}; // 0x40
        uint8 padding_3[0x4]{}; // 0x44
        FString Type3{}; // 0x48
        int32 Param3{}; // 0x58
        uint8 padding_4[0x4]{}; // 0x5C
        FString Type4{}; // 0x60
        int32 Param4{}; // 0x70
        uint8 padding_5[0x4]{}; // 0x74

        // Functions.
    };


}
