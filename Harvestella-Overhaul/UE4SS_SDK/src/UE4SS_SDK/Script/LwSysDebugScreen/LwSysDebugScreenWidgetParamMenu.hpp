#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLwSysDebugScreenWidgetParamMenu
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FLwSysDebugScreenWidgetParamMenu& operator=(const FLwSysDebugScreenWidgetParamMenu& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bMenu2{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString TextCenter{}; // 0x8
        FString TextLeft{}; // 0x18
        FString TextRight{}; // 0x28
        bool bSeparate{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39

        // Functions.
    };


}
