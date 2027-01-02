#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdLetter.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class URetainerBox;
    class UScrollBox;
    class USpacer;
    class UTextBlock;
    class UVerticalBox;
    class UWBP_LetterItemDialog_C;
    class UWBP_LetterItemIcon_C;
    class UWBP_LetterMessageDialog_C;
    class UWBP_MenuButtonImage_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x438 (unaligned: 0x433, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_LetterContent_Letter_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_Close{}; // 0x300
        UWidgetAnimation* Animation_FO{}; // 0x308
        UWidgetAnimation* Animation_Open{}; // 0x310
        UCanvasPanel* CanvasPanel_From{}; // 0x318
        UCanvasPanel* CanvasPanel_Item{}; // 0x320
        UCanvasPanel* CanvasPanel_WindowSpacer{}; // 0x328
        UCanvasPanel* CanvasPanelButtonA{}; // 0x330
        UCanvasPanel* CanvasPanelButtonB{}; // 0x338
        URetainerBox* RetainerBox_Button{}; // 0x340
        UScrollBox* ScrollBox_Scroll{}; // 0x348
        USpacer* Spacer_Bottom{}; // 0x350
        USpacer* Spacer_Top{}; // 0x358
        UTextBlock* TextBlock_ButtonA{}; // 0x360
        UTextBlock* TextBlock_ButtonB{}; // 0x368
        UTextBlock* TextBlock_Content{}; // 0x370
        UTextBlock* TextBlock_From{}; // 0x378
        UVerticalBox* VerticalBox_Item{}; // 0x380
        UWBP_LetterItemIcon_C* WBP_Letter_Item_Icon1{}; // 0x388
        UWBP_LetterItemIcon_C* WBP_Letter_Item_Icon2{}; // 0x390
        UWBP_LetterItemIcon_C* WBP_Letter_Item_Icon3{}; // 0x398
        UWBP_LetterItemDialog_C* WBP_LetterItemDialog{}; // 0x3A0
        UWBP_LetterMessageDialog_C* WBP_LetterMessageDialog{}; // 0x3A8
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_A{}; // 0x3B0
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_B{}; // 0x3B8
        FLinearColor TextColor{}; // 0x3C0
        FString LetterID{}; // 0x3D0
        FMulticastScriptDelegate EventDispatcher_Close{}; // 0x3E0
        TArray<FString> ItemIDs{}; // 0x3F0
        TArray<int32> ItemNums{}; // 0x400
        TArray<int32> ItemRuckNums{}; // 0x410
        int32 ItemIndex{}; // 0x420
        int32 ItemIndexNum{}; // 0x424
        float SpacerLimit{}; // 0x428
        float ScrollDelta{}; // 0x42C
        bool bExistItem{}; // 0x430
        bool bGetItem{}; // 0x431
        bool bExitPost{}; // 0x432

        // Functions.
        void ActionCloseMessageDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Action Close Message Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void ActionOpenMessageDialog(FText Message)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Action Open Message Dialog", 24)
            UE_COPY_PROPERTY_CUSTOM(Message, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionCloseItemDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Action Close Item Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void ActionOpenItemDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Action Open Item Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void ActionDecide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Action Decide", 0)
            UE_CALL_FUNCTION()
        }
        void ActionCancel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Action Cancel", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateSpacerSize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Update Spacer Size", 0)
            UE_CALL_FUNCTION()
        }
        void GetItemParam(FString& ItemId, int32& ItemNum, int32& ItemRuckNum, bool& IsIndexEnd)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Get Item Param", 25)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemNum, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemRuckNum, int32, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsIndexEnd, bool, 0x18)
        }
        void CanGetItem(bool& ReturnValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Can Get Item", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReturnValue, bool, 0x0)
        }
        void AddItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Add Item", 0)
            UE_CALL_FUNCTION()
        }
        void GetItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Get Item", 0)
            UE_CALL_FUNCTION()
        }
        FText GetLetterText(FString& TextID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Get Letter Text", 40)
            UE_COPY_PROPERTY_CUSTOM(TextID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        FMdLetter GetMdLetter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Get Md Letter", 320)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMdLetter, 0x0)
        }
        void SetupDialogFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Setup Dialog Footer", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Setup Footer", 0)
            UE_CALL_FUNCTION()
        }
        void SetupItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Setup Item", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFrom(FString& FromTextID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Setup From", 16)
            UE_COPY_PROPERTY_CUSTOM(FromTextID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupText(FString& TextID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Setup Text", 16)
            UE_COPY_PROPERTY_CUSTOM(TextID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupParam(FString& LetterID, bool bExitPost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Setup Param", 17)
            UE_COPY_PROPERTY_CUSTOM(LetterID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bExitPost, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& LetterID, bool bExitPost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Func Setup", 17)
            UE_COPY_PROPERTY_CUSTOM(LetterID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bExitPost, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventCloseItemDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Event Close Item Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindCloseItemDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Event Bind Close Item Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindCloseMessageDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Event Bind Close Message Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void EventCloseMessageDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Event Close Message Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void EventOpen(FString& LetterID, bool bExitPost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Event Open", 17)
            UE_COPY_PROPERTY_CUSTOM(LetterID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bExitPost, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationClose()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:Event Animation Close", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_LetterContent_Letter(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:ExecuteUbergraph_WBP_LetterContent_Letter", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_Close__DelegateSignature(bool CanGetItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterContent_Letter.WBP_LetterContent_Letter_C:EventDispatcher_Close__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(CanGetItem, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
