#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdTxtReplaceSteam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FMdTxtReplaceSteam& operator=(const FMdTxtReplaceSteam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Filename{}; // 0x10
        FString Ja{}; // 0x20
        FString En{}; // 0x30
        FString Fr{}; // 0x40
        FString De{}; // 0x50
        FString Es{}; // 0x60
        FString Ch{}; // 0x70
        FString Tw{}; // 0x80
        FString Kr{}; // 0x90

        // Functions.
    };


}
