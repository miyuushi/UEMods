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
    class UImage;
    class UObject;
    class UTextBlock;
    class UWBP_QuestInfoFrame_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestInfoJob_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_FI{}; // 0x300
        UWidgetAnimation* Animation_FO{}; // 0x308
        UCanvasPanel* CanvasPanel_Event{}; // 0x310
        UCanvasPanel* CanvasPanel_Result{}; // 0x318
        UImage* Image_Emblem{}; // 0x320
        UTextBlock* TextBlock_EventChar{}; // 0x328
        UTextBlock* TextBlock_EventJob{}; // 0x330
        UTextBlock* TextBlock_Result{}; // 0x338
        UWBP_QuestInfoFrame_C* WBP_QuestInfoFrame{}; // 0x340
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x348
        FString JobID{}; // 0x358
        FString CharID{}; // 0x368
        FString PauseId{}; // 0x378

        // Functions.
        void ArrangeEventText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:Arrange Event Text", 0)
            UE_CALL_FUNCTION()
        }
        void EnableButton(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:Enable Button", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPause(bool InFlag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:Set Pause", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupEventText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:Setup Event Text", 0)
            UE_CALL_FUNCTION()
        }
        void SetupResultText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:Setup Result Text", 0)
            UE_CALL_FUNCTION()
        }
        void SetupText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:Setup Text", 0)
            UE_CALL_FUNCTION()
        }
        void SetupEmblem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:Setup Emblem", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_85FC86B14D2BFC6DC33F3B9DAFF5CC14(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:OnLoaded_85FC86B14D2BFC6DC33F3B9DAFF5CC14", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:Event LoadImage", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestInfoJob(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:ExecuteUbergraph_WBP_QuestInfoJob", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoJob.WBP_QuestInfoJob_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
