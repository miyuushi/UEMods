#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;
    class UProgressBar;
    class UShinsenWidgetButtonImage;

    // Super Size: 0x260
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFieldButton4 : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* Image_bg_u{}; // 0x260
        UImage* Image_bg_l{}; // 0x268
        UImage* Image_bg_b{}; // 0x270
        UImage* Image_bg_r{}; // 0x278
        UImage* Image_frame_u{}; // 0x280
        UImage* Image_frame_l{}; // 0x288
        UImage* Image_frame_b{}; // 0x290
        UImage* Image_frame_r{}; // 0x298
        UImage* Image_frame_sub_u{}; // 0x2A0
        UImage* Image_frame_sub_l{}; // 0x2A8
        UImage* Image_frame_sub_b{}; // 0x2B0
        UImage* Image_frame_sub_r{}; // 0x2B8
        UImage* Image_icon_u{}; // 0x2C0
        UImage* Image_icon_l{}; // 0x2C8
        UImage* Image_icon_b{}; // 0x2D0
        UImage* Image_icon_r{}; // 0x2D8
        UProgressBar* ProgressBar_u{}; // 0x2E0
        UProgressBar* ProgressBar_l{}; // 0x2E8
        UProgressBar* ProgressBar_b{}; // 0x2F0
        UProgressBar* ProgressBar_r{}; // 0x2F8
        UImage* Image_ButtonGuide{}; // 0x300
        UImage* Image_ButtonGuideZR{}; // 0x308
        UShinsenWidgetButtonImage* Image_Button{}; // 0x310
        UShinsenWidgetButtonImage* Image_u_Button{}; // 0x318
        UShinsenWidgetButtonImage* Image_l_Button{}; // 0x320
        UShinsenWidgetButtonImage* Image_b_Button{}; // 0x328
        UShinsenWidgetButtonImage* Image_r_Button{}; // 0x330
        FLinearColor AvailableColor{}; // 0x338
        FLinearColor NotAvailableColorStatus{}; // 0x348
        FLinearColor NotAvailableColorOther{}; // 0x358
        uint8 padding_1[0x20]{}; // 0x368

        // Functions.
        void SwitchDispMode(bool bInToMain)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetFieldButton4:SwitchDispMode", 1)
            UE_COPY_PROPERTY_CUSTOM(bInToMain, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonGuideVisibility(bool bInVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetFieldButton4:SetButtonGuideVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(bInVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
