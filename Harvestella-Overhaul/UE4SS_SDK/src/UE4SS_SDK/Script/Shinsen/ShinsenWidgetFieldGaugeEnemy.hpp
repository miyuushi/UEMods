#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UProgressBar;
    class UShinsenWidgetFieldStatusEffectIcons;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFieldGaugeEnemy : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UCanvasPanel* CanvasPanel_Root{}; // 0x260
        UCanvasPanel* CanvasPanel_Dps{}; // 0x268
        UProgressBar* ProgressBar_Hp{}; // 0x270
        UProgressBar* ProgressBar_HpDelay{}; // 0x278
        UProgressBar* ProgressBar_Dps{}; // 0x280
        UTextBlock* TextBlock_Name{}; // 0x288
        UShinsenWidgetFieldStatusEffectIcons* FieldStatusEffectIcons{}; // 0x290
        uint8 padding_1[0x38]{}; // 0x298

        // Functions.
    };


}
