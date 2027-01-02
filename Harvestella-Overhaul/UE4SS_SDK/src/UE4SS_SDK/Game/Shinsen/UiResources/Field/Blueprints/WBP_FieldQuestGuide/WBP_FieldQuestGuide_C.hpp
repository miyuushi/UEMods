#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EQuestIDType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EQuestStepPhase.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class URetainerBox;
    class UTextBlock;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x480 (unaligned: 0x47D, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldQuestGuide_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_PopupFO{}; // 0x300
        UWidgetAnimation* Animation_PopupFI{}; // 0x308
        UWidgetAnimation* Animation_FO{}; // 0x310
        UWidgetAnimation* Animation_FI{}; // 0x318
        UCanvasPanel* CanvasPanel_Popup{}; // 0x320
        UCanvasPanel* CanvasPanel_PopupGuide{}; // 0x328
        UCanvasPanel* CanvasPanel_PreRender{}; // 0x330
        UCanvasPanel* CanvasPanel_Priority{}; // 0x338
        UImage* Image_PopupCharaIcon{}; // 0x340
        UImage* Image_PopupMemoIcon{}; // 0x348
        UImage* Image_PopupQuestIcon{}; // 0x350
        UImage* Image_PriorityCharaIcon{}; // 0x358
        UImage* Image_PriorityQuestIcon{}; // 0x360
        UImage* Image_PriorityStoryIcon{}; // 0x368
        UImage* Image_PriorityText{}; // 0x370
        URetainerBox* RetainerBox_PreRender{}; // 0x378
        URetainerBox* RetainerBox_PreRenderEffect{}; // 0x380
        UTextBlock* TextBlock_PopupGuide{}; // 0x388
        UTextBlock* TextBlock_PopupTitle{}; // 0x390
        UTextBlock* TextBlock_PreRenderText1{}; // 0x398
        UTextBlock* TextBlock_PreRenderText2{}; // 0x3A0
        UTextBlock* TextBlock_PreRenderText3{}; // 0x3A8
        UTextBlock* TextBlock_PriorityRawText{}; // 0x3B0
        FString PriorityID{}; // 0x3B8
        FString PriorityStepID{}; // 0x3C8
        FString PopupID{}; // 0x3D8
        bool bDisplay{}; // 0x3E8
        uint8 padding_1[0x3]{}; // 0x3E9
        float FadeTime{}; // 0x3EC
        bool bVisible{}; // 0x3F0
        bool bPrevVisible{}; // 0x3F1
        uint8 padding_2[0x2]{}; // 0x3F2
        float MoveWait{}; // 0x3F4
        EQuestIDType PopupType{}; // 0x3F8
        uint8 padding_3[0x7]{}; // 0x3F9
        FString PopupStepID{}; // 0x400
        EQuestStepPhase PopupStepPhase{}; // 0x410
        uint8 padding_4[0x3]{}; // 0x411
        float PopupFadeTime{}; // 0x414
        bool bVisiblePopup{}; // 0x418
        bool bPrevVisiblePopup{}; // 0x419
        uint8 padding_5[0x2]{}; // 0x41A
        float PopupWait{}; // 0x41C
        bool bTutorialBusy{}; // 0x420
        uint8 padding_6[0x7]{}; // 0x421
        TMap<UWidgetAnimation*, bool> AnimationMap{}; // 0x428
        float PlaybackSpeed{}; // 0x478
        bool bRequestPreRender{}; // 0x47C

        // Functions.
        void EndAnimation(UWidgetAnimation* Animation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:End Animation", 8)
            UE_COPY_PROPERTY_CUSTOM(Animation, UWidgetAnimation*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndPopupAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:End Popup Animation", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPreRenderText(FString& InText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Pre Render Text", 16)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupPreRenderMID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Pre Render MID", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateAnimationPause(UWidgetAnimation* Animation, TMap<UWidgetAnimation*, bool>& AnimationMap, float playbackSpeed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Update Animation Pause", 92)
            UE_COPY_PROPERTY_CUSTOM(Animation, UWidgetAnimation*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(playbackSpeed, float, 0x58)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimationMap, UE_WITH_OUTER(TMap, UWidgetAnimation*, bool), 0x8)
        }
        void UpdateAnimationMap(TMap<UWidgetAnimation*, bool>& AnimationMap, float PlaybackSpeed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Update Animation Map", 84)
            UE_COPY_PROPERTY_CUSTOM(PlaybackSpeed, float, 0x50)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AnimationMap, UE_WITH_OUTER(TMap, UWidgetAnimation*, bool), 0x0)
        }
        void SetLineText(UTextBlock* Widget, TArray<FString>& String, int32 Index, float PositionY)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Set Line Text", 32)
            UE_COPY_PROPERTY_CUSTOM(Widget, UTextBlock*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(PositionY, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(String, TArray<FString>, 0x8)
        }
        void GetPriorityStepID(FString& StepID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Get Priority Step ID", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(StepID, FString, 0x0)
        }
        void IsBusyMapChange(bool& bBusy)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Is Busy Map Change", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bBusy, bool, 0x0)
        }
        bool IsUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Is Update", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void EndPopupID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:End Popup ID", 0)
            UE_CALL_FUNCTION()
        }
        void IsDisplayPopup(bool& bDisplay)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Is Display Popup", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bDisplay, bool, 0x0)
        }
        void UpdatePopupFadeTime(float DeltaTime, bool& bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Update Popup Fade Time", 5)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bVisible, bool, 0x4)
        }
        void FuncUpdatePopup(float Delta)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Func Update Popup", 4)
            UE_COPY_PROPERTY_CUSTOM(Delta, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTypeVisibility(UWidget* Widget, EQuestIDType IDType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Set Type Visibility", 9)
            UE_COPY_PROPERTY_CUSTOM(Widget, UWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IDType, EQuestIDType, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetupPopupMemoGuide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Popup Memo Guide", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPopupQuestGuide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Popup Quest Guide", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPopupGuide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Popup Guide", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPopupMemoTitle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Popup Memo Title", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPopupQuestTitle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Popup Quest Title", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPopupTitle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Popup Title", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPopupIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Popup Icon", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPopupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Popup Param", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Popup", 0)
            UE_CALL_FUNCTION()
        }
        void UpdatePopupID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Update Popup ID", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateFadeTime(float DeltaTime, bool& bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Update Fade Time", 5)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bVisible, bool, 0x4)
        }
        bool IsPlayerMove()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Is Player Move", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void IsDisplay(bool& bDisplay, bool& bPlayerMove)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Is Display", 2)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bDisplay, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bPlayerMove, bool, 0x1)
        }
        bool IsBreakGauge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Is Break Gauge", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void UpdatePriorityID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Update Priority ID", 0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdatePriority(float Delta)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Func Update Priority", 4)
            UE_COPY_PROPERTY_CUSTOM(Delta, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupGuideText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Guide Text", 0)
            UE_CALL_FUNCTION()
        }
        void SetupGuideIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Guide Icon", 0)
            UE_CALL_FUNCTION()
        }
        void SetupGuide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Guide", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPopupTest()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Setup Popup Test", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void DisplayWidgetFieldQuestGuide(bool bInDisplay)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:DisplayWidgetFieldQuestGuide", 1)
            UE_COPY_PROPERTY_CUSTOM(bInDisplay, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateWidgetFieldQuestGuidePriority()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:UpdateWidgetFieldQuestGuidePriority", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateWidgetFieldQuestGuidePopup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:UpdateWidgetFieldQuestGuidePopup", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_PopupFO_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:WidgetAnimationEvt_Animation_PopupFO_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldQuestGuideTutorial(bool bBusy)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:SetWidgetFieldQuestGuideTutorial", 1)
            UE_COPY_PROPERTY_CUSTOM(bBusy, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_PopupFI_K2Node_WidgetAnimationEvent_3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:WidgetAnimationEvt_Animation_PopupFI_K2Node_WidgetAnimationEvent_3", 0)
            UE_CALL_FUNCTION()
        }
        void EventRequestPreRender()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:Event Request Pre Render", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldQuestGuide(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldQuestGuide.WBP_FieldQuestGuide_C:ExecuteUbergraph_WBP_FieldQuestGuide", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
