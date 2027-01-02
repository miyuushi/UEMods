#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UWBP_FieldActionCommand_C;
    class UWBP_FieldActionResult_C;
    class UWidget;

    // Super Size: 0x2F8
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldActionInfo_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Test{}; // 0x300
        UWBP_FieldActionCommand_C* WBP_FieldActionCommand{}; // 0x308
        UWBP_FieldActionResult_C* WBP_FieldActionResult{}; // 0x310

        // Functions.
        void AddChildtoFullCanvas(UCanvasPanel* Parent, UWidget* Content)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionInfo.WBP_FieldActionInfo_C:Add Child to Full Canvas", 16)
            UE_COPY_PROPERTY_CUSTOM(Parent, UCanvasPanel*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Content, UWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SendFieldActionResultMessage(FText& Message)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionInfo.WBP_FieldActionInfo_C:SendFieldActionResultMessage", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Message, FText, 0x0)
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionInfo.WBP_FieldActionInfo_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SendFieldActionItemResult(FName InItemID, int32 InItemNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionInfo.WBP_FieldActionInfo_C:SendFieldActionItemResult", 12)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InItemNum, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionInfo.WBP_FieldActionInfo_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SendFieldActionAccessoryResult(FName InAccessoryID, int32 InItemNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionInfo.WBP_FieldActionInfo_C:SendFieldActionAccessoryResult", 12)
            UE_COPY_PROPERTY_CUSTOM(InAccessoryID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InItemNum, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionInfo.WBP_FieldActionInfo_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Event_QuestInfoEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionInfo.WBP_FieldActionInfo_C:Event_QuestInfoEnd", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionInfo.WBP_FieldActionInfo_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DispFieldActionResultMessageBackpackFull()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionInfo.WBP_FieldActionInfo_C:DispFieldActionResultMessageBackpackFull", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldActionInfo(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldActionInfo.WBP_FieldActionInfo_C:ExecuteUbergraph_WBP_FieldActionInfo", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
