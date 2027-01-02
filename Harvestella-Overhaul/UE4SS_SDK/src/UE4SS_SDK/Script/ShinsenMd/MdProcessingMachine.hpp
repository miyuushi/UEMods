#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdProcessingMachine
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FMdProcessingMachine& operator=(const FMdProcessingMachine& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString ItemId{}; // 0x10
        FString ResultID{}; // 0x20
        int32 ResultNum{}; // 0x30
        int32 MaxProcessingNum{}; // 0x34
        FString MaterialID{}; // 0x38
        int32 MaterialNum{}; // 0x48
        int32 Time{}; // 0x4C

        // Functions.
    };


}
