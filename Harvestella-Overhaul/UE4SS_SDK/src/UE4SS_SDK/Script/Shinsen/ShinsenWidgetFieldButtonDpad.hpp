#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UImage;
    class UProgressBar;
    class UShinsenWidgetButtonImage;
    class UTexture2D;

    // Super Size: 0x260
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFieldButtonDpad : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* Image_u{}; // 0x260
        UImage* Image_l{}; // 0x268
        UImage* Image_b{}; // 0x270
        UImage* Image_r{}; // 0x278
        UImage* Image_u_icon{}; // 0x280
        UImage* Image_l_icon{}; // 0x288
        UImage* Image_b_icon{}; // 0x290
        UImage* Image_r_icon{}; // 0x298
        UProgressBar* ProgressBar_u{}; // 0x2A0
        UProgressBar* ProgressBar_l{}; // 0x2A8
        UProgressBar* ProgressBar_b{}; // 0x2B0
        UProgressBar* ProgressBar_r{}; // 0x2B8
        UImage* Image_ButtonGuideDpad{}; // 0x2C0
        UImage* Image_ButtonGuideZR{}; // 0x2C8
        UShinsenWidgetButtonImage* Image_Button{}; // 0x2D0
        UShinsenWidgetButtonImage* Image_u_Button{}; // 0x2D8
        UShinsenWidgetButtonImage* Image_l_Button{}; // 0x2E0
        UShinsenWidgetButtonImage* Image_r_Button{}; // 0x2E8
        TArray<UTexture2D*> TextureIconBattle{}; // 0x2F0
        TArray<UTexture2D*> TextureIconFarm{}; // 0x300
        UTexture2D* TextureFrameNormal{}; // 0x310
        UTexture2D* TextureFrameCurrent{}; // 0x318
        FLinearColor AvailableColor{}; // 0x320
        FLinearColor NotAvailableColor{}; // 0x330
        uint8 padding_1[0x20]{}; // 0x340

        // Functions.
    };


}
