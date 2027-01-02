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
    class UCanvasPanel;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x340 (unaligned: 0x339, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyAccDeleteDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_Close{}; // 0x300
        UWidgetAnimation* Animation_Open{}; // 0x308
        UCanvasPanel* CanvasPanel_AccInfoItem{}; // 0x310
        FString AccID{}; // 0x318
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x328
        bool bCancel{}; // 0x338

        // Functions.
        void FuncEnablePauseMenu(bool IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccDeleteDialog.WBP_PartyAccDeleteDialog_C:Func Enable Pause Menu", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccDeleteDialog.WBP_PartyAccDeleteDialog_C:Setup Footer", 0)
            UE_CALL_FUNCTION()
        }
        void SetupAccInfoItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccDeleteDialog.WBP_PartyAccDeleteDialog_C:Setup Acc Info Item", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccDeleteDialog.WBP_PartyAccDeleteDialog_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccDeleteDialog.WBP_PartyAccDeleteDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccDeleteDialog.WBP_PartyAccDeleteDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccDeleteDialog.WBP_PartyAccDeleteDialog_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccDeleteDialog.WBP_PartyAccDeleteDialog_C:WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationClose(bool bCancel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccDeleteDialog.WBP_PartyAccDeleteDialog_C:Event Animation Close", 1)
            UE_COPY_PROPERTY_CUSTOM(bCancel, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccDeleteDialog.WBP_PartyAccDeleteDialog_C:WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccDeleteDialog.WBP_PartyAccDeleteDialog_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyAccDeleteDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccDeleteDialog.WBP_PartyAccDeleteDialog_C:ExecuteUbergraph_WBP_PartyAccDeleteDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature(bool bCancel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccDeleteDialog.WBP_PartyAccDeleteDialog_C:EventDispatcher_End__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(bCancel, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
