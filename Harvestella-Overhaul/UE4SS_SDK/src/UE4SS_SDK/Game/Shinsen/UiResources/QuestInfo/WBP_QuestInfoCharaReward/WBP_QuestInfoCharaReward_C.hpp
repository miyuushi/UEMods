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
    class UTextBlock;
    class UWBP_QuestInfoFrame_C;
    class UWBP_QuestInfoMessageDialog_C;
    class UWBP_QuestInfoRewardItem_C;
    class UWBP_QuestInfoRewardPassive_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x3F8 (unaligned: 0x3F5, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestInfoCharaReward_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_FO{}; // 0x300
        UWidgetAnimation* Animation_FI{}; // 0x308
        UCanvasPanel* CanvasPanel_ContentItems{}; // 0x310
        UCanvasPanel* CanvasPanel_ContentPassive{}; // 0x318
        UCanvasPanel* CanvasPanel_ContentSkill{}; // 0x320
        UTextBlock* TextBlock_SkillInfo{}; // 0x328
        UTextBlock* TextBlock_SkillName{}; // 0x330
        UTextBlock* TextBlock_SkillName_1{}; // 0x338
        UWBP_QuestInfoFrame_C* WBP_QuestInfoFrame{}; // 0x340
        UWBP_QuestInfoMessageDialog_C* WBP_QuestInfoMessageDialog{}; // 0x348
        UWBP_QuestInfoRewardItem_C* WBP_QuestInfoRewardItem_1{}; // 0x350
        UWBP_QuestInfoRewardItem_C* WBP_QuestInfoRewardItem_2{}; // 0x358
        UWBP_QuestInfoRewardPassive_C* WBP_QuestInfoRewardPassive1{}; // 0x360
        UWBP_QuestInfoRewardPassive_C* WBP_QuestInfoRewardPassive2{}; // 0x368
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x370
        FString QuestID{}; // 0x380
        FString CharID{}; // 0x390
        FString SkillID{}; // 0x3A0
        int32 FriendPoint{}; // 0x3B0
        uint8 padding_1[0x4]{}; // 0x3B4
        FString PauseId{}; // 0x3B8
        FString Item1ID{}; // 0x3C8
        int32 Item1Num{}; // 0x3D8
        uint8 padding_2[0x4]{}; // 0x3DC
        FString Item2ID{}; // 0x3E0
        int32 Item2Num{}; // 0x3F0
        bool bItemOver{}; // 0x3F4

        // Functions.
        void ActionItemOverMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Action Item Over Message", 0)
            UE_CALL_FUNCTION()
        }
        void ActionFadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Action Fade Out", 0)
            UE_CALL_FUNCTION()
        }
        void VisiblePassive(bool& bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Visible Passive", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bVisible, bool, 0x0)
        }
        bool IsSkillOpen()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Is Skill Open", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString GetSkillID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Get Skill ID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void SetupSkill()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Setup Skill", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPassive()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Setup Passive", 0)
            UE_CALL_FUNCTION()
        }
        void SetupItem(int32 InNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Setup Item", 4)
            UE_COPY_PROPERTY_CUSTOM(InNum, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Setup Items", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void EnableButton(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Enable Button", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPause(bool InFlag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Set Pause", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindItemOver()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Event Bind Item Over", 0)
            UE_CALL_FUNCTION()
        }
        void EventItemOver()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Event Item Over", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindMessageEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Event Bind Message End", 0)
            UE_CALL_FUNCTION()
        }
        void EventMessageEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:Event Message End", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestInfoCharaReward(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:ExecuteUbergraph_WBP_QuestInfoCharaReward", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoCharaReward.WBP_QuestInfoCharaReward_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
