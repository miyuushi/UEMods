#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdImportantItemCategory
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMdImportantItemCategory& operator=(const FMdImportantItemCategory& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString PathIcon{}; // 0x10

        // Functions.
    };


}
