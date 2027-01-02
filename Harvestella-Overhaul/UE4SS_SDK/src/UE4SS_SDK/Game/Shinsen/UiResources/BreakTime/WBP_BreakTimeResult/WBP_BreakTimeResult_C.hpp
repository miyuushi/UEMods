#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_BreakTimeResult_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Close{}; // 0x300
        UWidgetAnimation* Open{}; // 0x308
        UTextBlock* TextBlock_Result{}; // 0x310
        FString PauseId{}; // 0x318
        FString ItemId{}; // 0x328

        // Functions.
        void GetStatus(int32& Hp, int32& Status)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:GetStatus", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hp, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Status, int32, 0x4)
        }
        void UseItem(FString& ItemId, int32 SlotIndex, int32& StatusEffectHp, int32& StatusEffectStamina)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:UseItem", 28)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StatusEffectHp, int32, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(StatusEffectStamina, int32, 0x18)
        }
        void GetBackpackIndex(FString& ItemId, int32& BackpackIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:GetBackpackIndex", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BackpackIndex, int32, 0x10)
        }
        void CloseWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:CloseWidget", 0)
            UE_CALL_FUNCTION()
        }
        void SetResultText(int32 StatusEffectHp, int32 StatusEffectStamina)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:SetResultText", 8)
            UE_COPY_PROPERTY_CUSTOM(StatusEffectHp, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StatusEffectStamina, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPause(bool IsPaused)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:SetPause", 1)
            UE_COPY_PROPERTY_CUSTOM(IsPaused, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitResult()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:InitResult", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Close_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:WidgetAnimationEvt_Close_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Open_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:WidgetAnimationEvt_Open_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuXPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:InputActionMenuXPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuYPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:InputActionMenuYPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLBPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:InputActionMenuLBPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:InputActionMenuLTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRBPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:InputActionMenuRBPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:InputActionMenuRTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuPausePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:InputActionMenuPausePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_BreakTimeResult(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeResult.WBP_BreakTimeResult_C:ExecuteUbergraph_WBP_BreakTimeResult", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
