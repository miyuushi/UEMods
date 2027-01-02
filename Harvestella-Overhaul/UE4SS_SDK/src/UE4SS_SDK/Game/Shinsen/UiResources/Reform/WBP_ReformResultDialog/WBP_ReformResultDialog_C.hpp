#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ReformResultDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_Open{}; // 0x300
        UImage* Image_Category{}; // 0x308
        UTextBlock* TextBlock_Message{}; // 0x310
        FString ItemId{}; // 0x318
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x328

        // Functions.
        void SetupMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformResultDialog.WBP_ReformResultDialog_C:Setup Message", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformResultDialog.WBP_ReformResultDialog_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_8BBD017C4FB87370FC2E63A7D817E1A8(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformResultDialog.WBP_ReformResultDialog_C:OnLoaded_8BBD017C4FB87370FC2E63A7D817E1A8", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_SetCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformResultDialog.WBP_ReformResultDialog_C:Event_SetCategoryIcon", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformResultDialog.WBP_ReformResultDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformResultDialog.WBP_ReformResultDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformResultDialog.WBP_ReformResultDialog_C:WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ReformResultDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformResultDialog.WBP_ReformResultDialog_C:ExecuteUbergraph_WBP_ReformResultDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformResultDialog.WBP_ReformResultDialog_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
