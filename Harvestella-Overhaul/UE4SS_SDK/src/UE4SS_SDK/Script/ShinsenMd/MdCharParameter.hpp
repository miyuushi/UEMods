#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdCharParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMdCharParameter& operator=(const FMdCharParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CharID{}; // 0x10
        int32 Level{}; // 0x20
        int32 LevelExp{}; // 0x24
        int32 MHp{}; // 0x28
        int32 AtkPhy{}; // 0x2C
        int32 AtkMag{}; // 0x30
        int32 DefPhy{}; // 0x34
        int32 DefMag{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
