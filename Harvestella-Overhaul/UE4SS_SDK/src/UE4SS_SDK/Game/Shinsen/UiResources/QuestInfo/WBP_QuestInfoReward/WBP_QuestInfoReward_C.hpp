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
    class UWBP_QuestInfoFrame_C;
    class UWBP_QuestInfoMessageDialog_C;
    class UWBP_QuestInfoRewardItem_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x370 (unaligned: 0x369, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestInfoReward_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_FO{}; // 0x300
        UWidgetAnimation* Animation_FI{}; // 0x308
        UWBP_QuestInfoFrame_C* WBP_QuestInfoFrame{}; // 0x310
        UWBP_QuestInfoMessageDialog_C* WBP_QuestInfoMessageDialog{}; // 0x318
        UWBP_QuestInfoRewardItem_C* WBP_QuestInfoRewardItem_1{}; // 0x320
        UWBP_QuestInfoRewardItem_C* WBP_QuestInfoRewardItem_2{}; // 0x328
        UWBP_QuestInfoRewardItem_C* WBP_QuestInfoRewardItem_3{}; // 0x330
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x338
        FString QuestID{}; // 0x348
        FString PauseId{}; // 0x358
        bool bItemOver{}; // 0x368

        // Functions.
        void ActionItemOverMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:Action Item Over Message", 0)
            UE_CALL_FUNCTION()
        }
        void ActionFadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:Action Fade Out", 0)
            UE_CALL_FUNCTION()
        }
        void EnableButton(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:Enable Button", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPause(bool InFlag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:Set Pause", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupItem(int32 InNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:Setup Item", 4)
            UE_COPY_PROPERTY_CUSTOM(InNum, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindItemOver()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:Event Bind Item Over", 0)
            UE_CALL_FUNCTION()
        }
        void EventItemOver()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:Event Item Over", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindMessageEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:Event Bind Message End", 0)
            UE_CALL_FUNCTION()
        }
        void EventMessageEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:Event Message End", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestInfoReward(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:ExecuteUbergraph_WBP_QuestInfoReward", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoReward.WBP_QuestInfoReward_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
