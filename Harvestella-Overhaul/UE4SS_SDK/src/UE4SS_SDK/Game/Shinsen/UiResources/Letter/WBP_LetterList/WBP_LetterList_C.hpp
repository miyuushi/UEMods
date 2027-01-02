#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UScrollBox;
    class UTextBlock;
    class UWBP_LetterListItem_C;
    class UWBP_MenuButtonImage_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x3B0 (unaligned: 0x3AA, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_LetterList_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_FO{}; // 0x300
        UWidgetAnimation* Animation_FI{}; // 0x308
        UWidgetAnimation* Animation_Close{}; // 0x310
        UWidgetAnimation* Animation_Open{}; // 0x318
        UCanvasPanel* CanvasPanel_EmptyList{}; // 0x320
        UImage* Image_ButtonA{}; // 0x328
        UScrollBox* ScrollBoxList{}; // 0x330
        UTextBlock* TextBlock_ButtonA{}; // 0x338
        UTextBlock* TextBlock_ButtonX{}; // 0x340
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_A{}; // 0x348
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_B{}; // 0x350
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_X{}; // 0x358
        int32 ListIndex{}; // 0x360
        uint8 padding_1[0x4]{}; // 0x364
        TArray<FString> IDArray{}; // 0x368
        TArray<UWBP_LetterListItem_C*> ItemList{}; // 0x378
        FMulticastScriptDelegate EventDispatcher_Close{}; // 0x388
        FMulticastScriptDelegate EventDispatcher_OpenContent{}; // 0x398
        bool bNewList{}; // 0x3A8
        bool bExitPost{}; // 0x3A9

        // Functions.
        void ActionAddIndex(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Action Add Index", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionHistory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Action History", 0)
            UE_CALL_FUNCTION()
        }
        void ActionDecide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Action Decide", 0)
            UE_CALL_FUNCTION()
        }
        void ActionCancel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Action Cancel", 0)
            UE_CALL_FUNCTION()
        }
        void FuncResetIndex(bool bContinueIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Func Reset Index", 1)
            UE_COPY_PROPERTY_CUSTOM(bContinueIndex, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddIndex(int32 InAdd, bool& IsChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Add Index", 5)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChange, bool, 0x4)
        }
        void DrawCursor(bool bAnimateScroll)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Draw Cursor", 1)
            UE_COPY_PROPERTY_CUSTOM(bAnimateScroll, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHistoryButtonText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Set History Button Text", 0)
            UE_CALL_FUNCTION()
        }
        void SetEmptyListText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Set Empty List Text", 0)
            UE_CALL_FUNCTION()
        }
        bool IsEmptyList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Is Empty List", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString GetOpenLetterID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Get Open Letter ID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void SetupList(bool bReset)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Setup List", 1)
            UE_COPY_PROPERTY_CUSTOM(bReset, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuXPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:InputActionMenuXPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EventOpen(bool bInit)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Event Open", 1)
            UE_COPY_PROPERTY_CUSTOM(bInit, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationClose(bool bExitPost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Event Animation Close", 1)
            UE_COPY_PROPERTY_CUSTOM(bExitPost, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationFO()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:Event Animation FO", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_3", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_LetterList(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:ExecuteUbergraph_WBP_LetterList", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_OpenContent__DelegateSignature(FString& LetterID, bool bExitPost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:EventDispatcher_OpenContent__DelegateSignature", 17)
            UE_COPY_PROPERTY_CUSTOM(LetterID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bExitPost, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_Close__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterList.WBP_LetterList_C:EventDispatcher_Close__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
