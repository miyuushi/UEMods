#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ERecipeStatus.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRecipeWork
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FRecipeWork& operator=(const FRecipeWork& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERecipeStatus Status{}; // 0x0
        bool bComplete{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        int32 CompleteDays{}; // 0x4

        // Functions.
    };


}
