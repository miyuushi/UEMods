#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdCharJobBoard
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMdCharJobBoard& operator=(const FMdCharJobBoard& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CharJobID{}; // 0x10
        int32 JobRank{}; // 0x20
        int32 NeedsOpenedNum{}; // 0x24
        FString NeedsItemID{}; // 0x28

        // Functions.
    };


}
