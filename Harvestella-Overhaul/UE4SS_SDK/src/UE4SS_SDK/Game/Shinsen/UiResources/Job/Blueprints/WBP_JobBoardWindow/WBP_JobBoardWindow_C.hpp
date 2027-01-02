#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x3B0 (unaligned: 0x3AC, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_JobBoardWindow_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* CloseAlert{}; // 0x300
        UWidgetAnimation* OpenAlert{}; // 0x308
        UWidgetAnimation* Close{}; // 0x310
        UWidgetAnimation* Open{}; // 0x318
        UCanvasPanel* CanvasPanel_Alert{}; // 0x320
        UCanvasPanel* CanvasPanel_Window{}; // 0x328
        UImage* Image_ActivateBox{}; // 0x330
        UImage* Image_Aleat{}; // 0x338
        UTextBlock* TextBlock_ActivateBox{}; // 0x340
        UTextBlock* TextBlock_Alert{}; // 0x348
        UTextBlock* TextBlock_Detail{}; // 0x350
        UTextBlock* TextBlock_Essential{}; // 0x358
        UTextBlock* TextBlock_NeedsTitle{}; // 0x360
        UTextBlock* TextBlock_PointTitle{}; // 0x368
        UTextBlock* TextBlock_PointValue{}; // 0x370
        UTextBlock* TextBlock_SkillName{}; // 0x378
        FString PanelID{}; // 0x380
        ECharacterJobType JobType{}; // 0x390
        bool bOpen{}; // 0x391
        uint8 padding_1[0x6]{}; // 0x392
        FMulticastScriptDelegate EndWidgetEventDispatcher{}; // 0x398
        bool bAvailable{}; // 0x3A8
        bool bEnableInput{}; // 0x3A9
        bool bViewAlert{}; // 0x3AA
        bool bExec{}; // 0x3AB

        // Functions.
        void ForceCloseWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:ForceCloseWindow", 0)
            UE_CALL_FUNCTION()
        }
        void CloseWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:CloseWindow", 0)
            UE_CALL_FUNCTION()
        }
        void SetNeedsText(bool& OpenedNeedsPanel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:SetNeedsText", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OpenedNeedsPanel, bool, 0x0)
        }
        void PlayCloseAlert()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:PlayCloseAlert", 0)
            UE_CALL_FUNCTION()
        }
        void PlayOpenAlert()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:PlayOpenAlert", 0)
            UE_CALL_FUNCTION()
        }
        void SetText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:SetText", 0)
            UE_CALL_FUNCTION()
        }
        void SetWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:SetWindow", 0)
            UE_CALL_FUNCTION()
        }
        void PlayOpen(ECharacterJobType JobType, FString& PanelID, bool bOpen, bool bAvailable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:PlayOpen", 26)
            UE_COPY_PROPERTY_CUSTOM(JobType, ECharacterJobType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PanelID, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bOpen, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bAvailable, bool, 0x19)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuXPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:InputActionMenuXPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuYPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:InputActionMenuYPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLBPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:InputActionMenuLBPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRBPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:InputActionMenuRBPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:InputActionMenuRTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:InputActionMenuLTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuPausePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:InputActionMenuPausePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_OpenAlert_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:WidgetAnimationEvt_OpenAlert_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_CloseAlert_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:WidgetAnimationEvt_CloseAlert_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Open_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:WidgetAnimationEvt_Open_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Close_K2Node_WidgetAnimationEvent_3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:WidgetAnimationEvt_Close_K2Node_WidgetAnimationEvent_3", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_JobBoardWindow(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:ExecuteUbergraph_WBP_JobBoardWindow", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndWidgetEventDispatcher__DelegateSignature(bool bExec)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardWindow.WBP_JobBoardWindow_C:EndWidgetEventDispatcher__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(bExec, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
