#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class UImage;
    class UProgressBar;
    class UShinsenWidgetFieldStatusEffectIcons;
    class UShinsenWidgetFieldWeakAttrIcons;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetField3dGaugeChild : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UProgressBar* ProgressBar_Hp{}; // 0x260
        UProgressBar* ProgressBar_HpDelay{}; // 0x268
        UTextBlock* TextBlock_Level{}; // 0x270
        UImage* Image_Frane{}; // 0x278
        UShinsenWidgetFieldStatusEffectIcons* FieldEnemyStatusEffectIcons{}; // 0x280
        UShinsenWidgetFieldWeakAttrIcons* WBP_FieldWeakAttrIcons{}; // 0x288
        AShinsenCharacter* Character{}; // 0x290
        uint8 padding_1[0x30]{}; // 0x298

        // Functions.
    };


}
