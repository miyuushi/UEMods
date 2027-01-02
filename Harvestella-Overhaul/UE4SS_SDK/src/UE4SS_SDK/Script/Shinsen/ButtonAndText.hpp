#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Shinsen/EKeySettings.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FButtonAndText
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FButtonAndText& operator=(const FButtonAndText& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FKey Key{}; // 0x0
        FText Text{}; // 0x18
        bool bDisable{}; // 0x30
        EKeySettings SettingID{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32

        // Functions.
    };


}
