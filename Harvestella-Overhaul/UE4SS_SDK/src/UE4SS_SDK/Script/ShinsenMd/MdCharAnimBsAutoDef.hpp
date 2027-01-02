#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdCharAnimBsAutoDef
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMdCharAnimBsAutoDef& operator=(const FMdCharAnimBsAutoDef& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CharID{}; // 0x10
        FString ActionName{}; // 0x20
        FString BsPath{}; // 0x30

        // Functions.
    };


}
