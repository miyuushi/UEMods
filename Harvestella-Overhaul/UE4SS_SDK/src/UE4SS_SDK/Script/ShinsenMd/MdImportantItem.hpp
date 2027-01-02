#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdImportantItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FMdImportantItem& operator=(const FMdImportantItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Category{}; // 0x10
        int32 SortID{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
