#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdTxtAccessoryName
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FMdTxtAccessoryName& operator=(const FMdTxtAccessoryName& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Ja{}; // 0x10
        int32 Grade{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        FString Type{}; // 0x28
        FString Param1{}; // 0x38
        FString Param2{}; // 0x48
        FString Param3{}; // 0x58
        FString Param4{}; // 0x68
        FString En{}; // 0x78
        FString Fr{}; // 0x88
        FString De{}; // 0x98
        FString Es{}; // 0xA8
        FString Ch{}; // 0xB8
        FString Tw{}; // 0xC8
        FString Kr{}; // 0xD8

        // Functions.
    };


}
