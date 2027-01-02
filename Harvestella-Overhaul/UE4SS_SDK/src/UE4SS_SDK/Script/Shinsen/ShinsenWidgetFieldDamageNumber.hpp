#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFieldDamageNumber : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UCanvasPanel* CanvasPanel_Root{}; // 0x260
        UTextBlock* TextBlock_DamageNumber{}; // 0x268
        UTextBlock* TextBlock_DamageInfo{}; // 0x270
        uint8 padding_1[0x18]{}; // 0x278

        // Functions.
    };


}
