#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenFieldMessageData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FShinsenFieldMessageData& operator=(const FShinsenFieldMessageData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Name{}; // 0x0
        FString Text{}; // 0x10
        float Time{}; // 0x20
        bool bBgBlack{}; // 0x24
        uint8 padding_1[0x3]{}; // 0x25

        // Functions.
    };


}
