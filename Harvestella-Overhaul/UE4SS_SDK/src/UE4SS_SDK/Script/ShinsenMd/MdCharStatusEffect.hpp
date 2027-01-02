#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdCharStatusEffect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FMdCharStatusEffect& operator=(const FMdCharStatusEffect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Type{}; // 0x10
        int32 Time{}; // 0x20
        int32 Param1{}; // 0x24
        int32 Param2{}; // 0x28
        int32 Param3{}; // 0x2C
        FString ParamStr1{}; // 0x30
        int32 Target{}; // 0x40
        int32 SuccessRate{}; // 0x44
        FString CharJobID{}; // 0x48
        bool bRemoveJobChange{}; // 0x58
        bool bIgnoreClamp{}; // 0x59
        bool bHideIcon{}; // 0x5A
        bool bFood{}; // 0x5B
        uint8 padding_1[0x4]{}; // 0x5C

        // Functions.
    };


}
