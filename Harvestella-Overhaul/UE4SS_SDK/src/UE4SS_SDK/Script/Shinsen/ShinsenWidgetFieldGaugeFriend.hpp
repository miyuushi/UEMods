#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UProgressBar;
    class UShinsenWidgetButtonImage;
    class UTextBlock;
    class UTexture2D;

    // Super Size: 0x260
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFieldGaugeFriend : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UCanvasPanel* CanvasPanel_Root{}; // 0x260
        UProgressBar* ProgressBar_Hp{}; // 0x268
        UProgressBar* ProgressBar_HpDelay{}; // 0x270
        UTextBlock* TextBlock_Name{}; // 0x278
        UTextBlock* TextBlock_Hp{}; // 0x280
        UImage* Image_Frame{}; // 0x288
        UShinsenWidgetButtonImage* Image_Button{}; // 0x290
        UImage* Image_SpAttackBlur{}; // 0x298
        TArray<UTexture2D*> TextureButton{}; // 0x2A0
        int32 FriendIndex{}; // 0x2B0
        FLinearColor NormalFrameColor{}; // 0x2B4
        FLinearColor DeadFrameColor{}; // 0x2C4
        FLinearColor NormalFontColor{}; // 0x2D4
        FLinearColor DeadFontColor{}; // 0x2E4
        uint8 padding_1[0x4C]{}; // 0x2F4

        // Functions.
    };


}
