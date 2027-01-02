#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x348 (unaligned: 0x341, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ReformMessageDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_Close{}; // 0x300
        UWidgetAnimation* Animation_Open{}; // 0x308
        UTextBlock* TextBlock_Message{}; // 0x310
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x318
        FText Message{}; // 0x328
        bool bInput{}; // 0x340

        // Functions.
        void FuncSetup(FText Message)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMessageDialog.WBP_ReformMessageDialog_C:Func Setup", 24)
            UE_COPY_PROPERTY_CUSTOM(Message, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMessageDialog.WBP_ReformMessageDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMessageDialog.WBP_ReformMessageDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOpen(FText Message, bool bInput)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMessageDialog.WBP_ReformMessageDialog_C:Event Open", 25)
            UE_COPY_PROPERTY_CUSTOM(Message, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInput, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMessageDialog.WBP_ReformMessageDialog_C:WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMessageDialog.WBP_ReformMessageDialog_C:WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ReformMessageDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMessageDialog.WBP_ReformMessageDialog_C:ExecuteUbergraph_WBP_ReformMessageDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMessageDialog.WBP_ReformMessageDialog_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
