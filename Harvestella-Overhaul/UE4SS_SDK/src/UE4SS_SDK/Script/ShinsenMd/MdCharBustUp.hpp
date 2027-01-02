#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdCharBustUp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FMdCharBustUp& operator=(const FMdCharBustUp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CharID{}; // 0x10
        FString FaceType{}; // 0x20
        int32 X{}; // 0x30
        int32 Y{}; // 0x34
        FString Path{}; // 0x38

        // Functions.
    };


}
