#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetInputTextWindow.hpp>
#include <UE4SS_SDK/Script/SlateCore/ETextCommit.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UApplicationLifecycleComponent;
    class UBorder;
    class UCanvasPanel;
    class UEditableText;
    class UImage;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x380
    // Size: 0x460 (unaligned: 0x460, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_CharacterCreateInputName_C : public WSDK::UShinsenWidgetInputTextWindow
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x380
        UWidgetAnimation* Close{}; // 0x388
        UWidgetAnimation* Open{}; // 0x390
        UBorder* Border_BG{}; // 0x398
        UCanvasPanel* Canvas_Root{}; // 0x3A0
        UCanvasPanel* CanvasPanel_Content{}; // 0x3A8
        UEditableText* EditableText_Name{}; // 0x3B0
        UImage* Image_Cancel{}; // 0x3B8
        UImage* Image_Decide{}; // 0x3C0
        UTextBlock* Text_Header{}; // 0x3C8
        UTextBlock* Text_Length{}; // 0x3D0
        UTextBlock* Text_Name{}; // 0x3D8
        UTextBlock* TextBlock_ButtonB_1{}; // 0x3E0
        bool bUsingVirtualKeyboard{}; // 0x3E8
        bool Comitted{}; // 0x3E9
        uint8 padding_1[0x6]{}; // 0x3EA
        FText InputName{}; // 0x3F0
        FText DefaultEditText{}; // 0x408
        bool bDisableCommit{}; // 0x420
        uint8 padding_2[0x7]{}; // 0x421
        FText PreEditText{}; // 0x428
        FText ComittedText{}; // 0x440
        UApplicationLifecycleComponent* LifecycleComponent{}; // 0x458

        // Functions.
        FText CheckInputText(FText& InText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:CheckInputText", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        FEventReply OnPreviewKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:OnPreviewKeyDown", 296)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0x70)
        }
        FText RemoveSpaneInStrings(FText& InText, bool& bResized)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:RemoveSpaneInStrings", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bResized, bool, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x18)
        }
        void ResetOnceTextChanged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:ResetOnceTextChanged", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__WBP_CharacterCreateInputName_EditableText_Name_K2Node_ComponentBoundEvent_0_OnEditableTextCommittedEvent__DelegateSignature(FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:BndEvt__WBP_CharacterCreateInputName_EditableText_Name_K2Node_ComponentBoundEvent_0_OnEditableTextCommittedEvent__DelegateSignature", 25)
            UE_COPY_PROPERTY_CUSTOM(CommitMethod, TEnumAsByte<ETextCommit::Type>, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Close_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:WidgetAnimationEvt_Close_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void CommitTextFromVirtualKeyboard(FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:CommitTextFromVirtualKeyboard", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void ResetCommit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:ResetCommit", 0)
            UE_CALL_FUNCTION()
        }
        void ForceCancelInput()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:ForceCancelInput", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__WBP_CharacterCreateInputName_EditableText_Name_K2Node_ComponentBoundEvent_1_OnEditableTextChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:BndEvt__WBP_CharacterCreateInputName_EditableText_Name_K2Node_ComponentBoundEvent_1_OnEditableTextChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void ExecuteUbergraph_WBP_CharacterCreateInputName(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/WBP_CharacterCreateInputName.WBP_CharacterCreateInputName_C:ExecuteUbergraph_WBP_CharacterCreateInputName", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
