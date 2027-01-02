#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Shinsen/EKeySettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FKeyConfigration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FKeyConfigration& operator=(const FKeyConfigration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EKeySettings SettingID{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FKey Key1{}; // 0x8
        FKey Key2{}; // 0x20

        // Functions.
    };


}
