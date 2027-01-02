#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdAreaWarp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FMdAreaWarp& operator=(const FMdAreaWarp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString MapID{}; // 0x10
        FString Region{}; // 0x20
        int32 Area{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34
        FString EnableFlag{}; // 0x38
        FString SealFlag{}; // 0x48
        bool bToOtherRegion{}; // 0x58
        bool bFromOtherArea{}; // 0x59
        bool bDisableToOtherArea{}; // 0x5A
        bool bReturnHome{}; // 0x5B
        bool bEnableBreakTime{}; // 0x5C
        uint8 padding_2[0x3]{}; // 0x5D

        // Functions.
    };


}
