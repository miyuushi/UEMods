#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdFairyOrder
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FMdFairyOrder& operator=(const FMdFairyOrder& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString RequiredID{}; // 0x10
        int32 Division{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        FString OrderID{}; // 0x28
        FString TextID{}; // 0x38
        FString ParamStr1{}; // 0x48
        int32 Param1{}; // 0x58
        int32 Lv{}; // 0x5C
        FString FlagID{}; // 0x60

        // Functions.
    };


}
