#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBustup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FBustup& operator=(const FBustup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x10
        FString face{}; // 0x18
        UTexture2D* tex{}; // 0x28

        // Functions.
    };


}
