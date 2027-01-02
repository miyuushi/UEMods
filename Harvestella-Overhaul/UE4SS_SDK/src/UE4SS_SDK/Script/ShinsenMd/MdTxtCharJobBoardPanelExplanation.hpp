#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdTxtCharJobBoardPanelExplanation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FMdTxtCharJobBoardPanelExplanation& operator=(const FMdTxtCharJobBoardPanelExplanation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString Ja{}; // 0x10
        FString En{}; // 0x20
        FString Fr{}; // 0x30
        FString De{}; // 0x40
        FString Es{}; // 0x50
        FString Ch{}; // 0x60
        FString Tw{}; // 0x70
        FString Kr{}; // 0x80

        // Functions.
    };


}
