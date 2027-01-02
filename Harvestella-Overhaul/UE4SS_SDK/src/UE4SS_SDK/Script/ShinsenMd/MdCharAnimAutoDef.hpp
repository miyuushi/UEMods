#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdCharAnimAutoDef
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FMdCharAnimAutoDef& operator=(const FMdCharAnimAutoDef& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CharID{}; // 0x10
        FString ActionName{}; // 0x20
        FString AnimnCommand{}; // 0x30
        bool Loop{}; // 0x40
        bool UpperBlend{}; // 0x41
        uint8 padding_1[0x6]{}; // 0x42
        FString AnimPath1{}; // 0x48
        FString AnimPath2{}; // 0x58
        FString AnimPath3{}; // 0x68
        float CharAnimAutoEndBlendInTime{}; // 0x78
        uint8 padding_2[0x4]{}; // 0x7C

        // Functions.
    };


}
