#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;
    class UProgressBar;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFieldGaugePlayer : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* Image_Icon0{}; // 0x260
        UImage* Image_Icon1{}; // 0x268
        UImage* Image_Icon2{}; // 0x270
        UImage* Image_Icon3{}; // 0x278
        UImage* Image_Icon4{}; // 0x280
        UImage* Image_Icon5{}; // 0x288
        UImage* Image_Icon6{}; // 0x290
        UImage* Image_Icon7{}; // 0x298
        UImage* Image_Icon8{}; // 0x2A0
        UProgressBar* ProgressBar_Hp{}; // 0x2A8
        UProgressBar* ProgressBar_HpDelay{}; // 0x2B0
        UProgressBar* ProgressBar_Stamina{}; // 0x2B8
        UProgressBar* ProgressBar_Stomach{}; // 0x2C0
        UTextBlock* TextBlock_Name{}; // 0x2C8
        UTextBlock* TextBlock_Hp{}; // 0x2D0
        UTextBlock* TextBlock_Stomach{}; // 0x2D8
        uint8 padding_1[0x40]{}; // 0x2E0

        // Functions.
    };


}
