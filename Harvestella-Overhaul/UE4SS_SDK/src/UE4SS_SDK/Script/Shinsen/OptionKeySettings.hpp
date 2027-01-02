#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Shinsen/EKeySettings.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FOptionKeySettings : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FOptionKeySettings& operator=(const FOptionKeySettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EKeySettings SettingID{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        FKey Key1{}; // 0x10
        bool bNoChange1{}; // 0x28
        uint8 padding_2[0x7]{}; // 0x29
        FKey Key2{}; // 0x30
        bool bNoChange2{}; // 0x48
        uint8 padding_3[0x7]{}; // 0x49

        // Functions.
    };


}
