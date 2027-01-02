#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetFieldItemSelectInfo.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UHorizontalBox;
    class UImage;
    class UShinsenWidgetFieldItemSelectChild;
    class UShinsenWidgetFieldItemSelectInfo;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFieldItemSelect : public WSDK::UUserWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x260
        UCanvasPanel* CanvasPanel_Root{}; // 0x268
        UCanvasPanel* CanvasPanel_Info{}; // 0x270
        UImage* Image_Cursor{}; // 0x278
        UTextBlock* TextBlock_Name{}; // 0x280
        UTextBlock* TextBlock_Info{}; // 0x288
        UTextBlock* TextBlock_InfoStomachText{}; // 0x290
        UImage* Image_InfoStomachIcon{}; // 0x298
        UImage* Image_InfoCategoryIcon{}; // 0x2A0
        UShinsenWidgetFieldItemSelectChild* Item0{}; // 0x2A8
        UShinsenWidgetFieldItemSelectChild* Item1{}; // 0x2B0
        UShinsenWidgetFieldItemSelectChild* Item2{}; // 0x2B8
        UShinsenWidgetFieldItemSelectChild* Item3{}; // 0x2C0
        UShinsenWidgetFieldItemSelectChild* Item4{}; // 0x2C8
        UShinsenWidgetFieldItemSelectChild* Item5{}; // 0x2D0
        UShinsenWidgetFieldItemSelectChild* Item6{}; // 0x2D8
        UShinsenWidgetFieldItemSelectChild* Item7{}; // 0x2E0
        UHorizontalBox* HorizontalBox_Name{}; // 0x2E8
        UHorizontalBox* HorizontalBox_Info{}; // 0x2F0
        TSoftClassPtr<UShinsenWidgetFieldItemSelectInfo> WidgetClassInfo{}; // 0x2F8
        uint8 padding_2[0x50]{}; // 0x320

        // Functions.
    };


}
