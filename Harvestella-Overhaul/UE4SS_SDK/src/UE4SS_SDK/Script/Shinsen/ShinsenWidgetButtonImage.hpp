#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EKeySettings.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x260
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetButtonImage : public WSDK::UUserWidget
    {
    public:
        // Properties.
        EKeySettings SettingID{}; // 0x260
        uint8 padding_1[0x3]{}; // 0x261
        int32 Type{}; // 0x264
        UImage* ImageButton{}; // 0x268
        bool bDispSubKey{}; // 0x270
        uint8 padding_2[0xF]{}; // 0x271

        // Functions.
        void UpdateImage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetButtonImage:UpdateImage", 0)
            UE_CALL_FUNCTION()
        }
    };


}
