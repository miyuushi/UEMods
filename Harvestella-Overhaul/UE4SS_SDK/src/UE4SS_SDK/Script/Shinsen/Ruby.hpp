#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRuby
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FRuby& operator=(const FRuby& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString str{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x10
        FString tStr{}; // 0x18
        TArray<FString> vStr{}; // 0x28
        TArray<FString> vStr2{}; // 0x38

        // Functions.
    };


}
