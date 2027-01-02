#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class URetainerBox;
    class UScrollBox;
    class USpacer;
    class UTextBlock;
    class UVerticalBox;
    class UWBP_MenuButtonImage_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x3A8 (unaligned: 0x3A1, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_LetterContent_News_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_FO{}; // 0x300
        UWidgetAnimation* Animation_Close{}; // 0x308
        UWidgetAnimation* Animation_Open{}; // 0x310
        UCanvasPanel* CanvasPanel_WindowSpacer{}; // 0x318
        UImage* Image_Title{}; // 0x320
        URetainerBox* RetainerBox_Button{}; // 0x328
        UScrollBox* ScrollBox_Scroll{}; // 0x330
        USpacer* Spacer_Bottom{}; // 0x338
        USpacer* Spacer_Top{}; // 0x340
        UTextBlock* TextBlock_Date{}; // 0x348
        UVerticalBox* VerticalBox_Text{}; // 0x350
        UVerticalBox* VerticalBox_Title{}; // 0x358
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage{}; // 0x360
        FLinearColor TextColor{}; // 0x368
        FString LetterID{}; // 0x378
        FMulticastScriptDelegate EventDispatcher_Close{}; // 0x388
        float SpacerLimit{}; // 0x398
        float ScrollDelta{}; // 0x39C
        bool bExitPost{}; // 0x3A0

        // Functions.
        void UpdateSpacerSize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:Update Spacer Size", 0)
            UE_CALL_FUNCTION()
        }
        FText GetLetterText(FString& TextID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:Get Letter Text", 40)
            UE_COPY_PROPERTY_CUSTOM(TextID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        void SetupSplitText(FText InText, UVerticalBox* InVirticalBox)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:Setup Split Text", 32)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InVirticalBox, UVerticalBox*, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetupText(FString& TextID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:Setup Text", 16)
            UE_COPY_PROPERTY_CUSTOM(TextID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupSplitTitle(FText InText, UVerticalBox* InVirticalBox)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:Setup Split Title", 32)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InVirticalBox, UVerticalBox*, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetupTitle(FString& TextID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:Setup Title", 16)
            UE_COPY_PROPERTY_CUSTOM(TextID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupDate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:Setup Date", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& LetterID, bool bExitPost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:Func Setup", 17)
            UE_COPY_PROPERTY_CUSTOM(LetterID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bExitPost, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void EventOpen(FString& LetterID, bool bExitPost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:Event Open", 17)
            UE_COPY_PROPERTY_CUSTOM(LetterID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bExitPost, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationClose()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:Event Animation Close", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_LetterContent_News(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:ExecuteUbergraph_WBP_LetterContent_News", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_Close__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_News.WBP_LetterContent_News_C:EventDispatcher_Close__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
