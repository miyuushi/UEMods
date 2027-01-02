#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UHorizontalBox;
    class UImage;
    class UShinsenWidgetBase;
    class UTextBlock;
    class UWBP_Backpack_C;
    class UWBP_ButtonAndTextItem_C;
    class UWBP_EventSkip_C;
    class UWBP_ImportantItem_C;
    class UWBP_Job_C;
    class UWBP_MenuButtonImage_C;
    class UWBP_Money_C;
    class UWBP_Party_C;
    class UWBP_PauseMenuSystem_C;
    class UWBP_PictureBook_C;
    class UWBP_Quest_C;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x2F8
    // Size: 0x4A0 (unaligned: 0x49A, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PauseMenu_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_Out{}; // 0x300
        UWidgetAnimation* Anim_In{}; // 0x308
        UWBP_ButtonAndTextItem_C* FooterTextItem1{}; // 0x310
        UWBP_ButtonAndTextItem_C* FooterTextItem2{}; // 0x318
        UWBP_ButtonAndTextItem_C* FooterTextItem3{}; // 0x320
        UWBP_ButtonAndTextItem_C* FooterTextItem4{}; // 0x328
        UHorizontalBox* HorizontalBox_Footer{}; // 0x330
        UImage* Image{}; // 0x338
        UImage* Image_150{}; // 0x340
        UImage* Image_ArrowLeft{}; // 0x348
        UImage* Image_ArrowRight{}; // 0x350
        UImage* Image_Capture{}; // 0x358
        UImage* Image_CategoryBg1{}; // 0x360
        UImage* Image_CategoryBg2{}; // 0x368
        UImage* Image_CategoryBg3{}; // 0x370
        UImage* Image_CategoryBg4{}; // 0x378
        UImage* Image_CategoryBg5{}; // 0x380
        UImage* Image_CategoryBg6{}; // 0x388
        UImage* Image_CategoryBg7{}; // 0x390
        UImage* Image_HeaderBG{}; // 0x398
        UImage* Image_IconL{}; // 0x3A0
        UImage* Image_IconR{}; // 0x3A8
        UImage* Image_JobBadge{}; // 0x3B0
        UTextBlock* TextHeaderCategory1{}; // 0x3B8
        UTextBlock* TextHeaderCategory2{}; // 0x3C0
        UTextBlock* TextHeaderCategory3{}; // 0x3C8
        UTextBlock* TextHeaderCategory4{}; // 0x3D0
        UTextBlock* TextHeaderCategory5{}; // 0x3D8
        UTextBlock* TextHeaderCategory6{}; // 0x3E0
        UTextBlock* TextHeaderCategory7{}; // 0x3E8
        UWBP_Backpack_C* WBP_Backpack{}; // 0x3F0
        UWBP_ImportantItem_C* WBP_ImportantItem{}; // 0x3F8
        UWBP_Job_C* WBP_Job{}; // 0x400
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_LB{}; // 0x408
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_RB{}; // 0x410
        UWBP_Money_C* WBP_Money{}; // 0x418
        UWBP_Party_C* WBP_Party{}; // 0x420
        UWBP_PauseMenuSystem_C* WBP_PauseMenuSystem{}; // 0x428
        UWBP_PictureBook_C* WBP_PictureBook{}; // 0x430
        UWBP_Quest_C* WBP_Quest{}; // 0x438
        UWidgetSwitcher* WidgetSwitcher_Menu{}; // 0x440
        UWBP_EventSkip_C* EventSkipWidget{}; // 0x448
        int32 Category{}; // 0x450
        uint8 padding_1[0x4]{}; // 0x454
        TArray<UShinsenWidgetBase*> CategoryWidgets{}; // 0x458
        TArray<UWBP_ButtonAndTextItem_C*> FooterItems{}; // 0x468
        bool bAnimPlaying{}; // 0x478
        bool bRequestFinish{}; // 0x479
        uint8 padding_2[0x2]{}; // 0x47A
        int32 FinishStep{}; // 0x47C
        int32 InitCategory{}; // 0x480
        bool bDiaryMenu{}; // 0x484
        uint8 padding_3[0x3]{}; // 0x485
        FMulticastScriptDelegate OnClosePauseMenu{}; // 0x488
        bool bLockCategory{}; // 0x498
        bool bPauseOnCurrentFrame{}; // 0x499

        // Functions.
        void CanSkipPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:CanSkipPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanChangeCategory(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:CanChangeCategory", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanExitPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:CanExitPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void SequenceEvent__ENTRYPOINTWBP_PauseMenu_1(UCanvasPanel* CanvasPanel_Root)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:SequenceEvent__ENTRYPOINTWBP_PauseMenu_1", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_Root, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTWBP_PauseMenu_0(UCanvasPanel* CanvasPanel_Root)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:SequenceEvent__ENTRYPOINTWBP_PauseMenu_0", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_Root, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsScriptDecoderRunning()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:Is Script Decoder Running", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetWidgetFieldVisibility(bool bVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:Set Widget Field Visibility", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateBadge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:UpdateBadge", 0)
            UE_CALL_FUNCTION()
        }
        void OpenDiaryMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:OpenDiaryMenu", 0)
            UE_CALL_FUNCTION()
        }
        void ExecFinish(bool InForceFinish)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:ExecFinish", 1)
            UE_COPY_PROPERTY_CUSTOM(InForceFinish, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFooterItemsDisable_Impl(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:SetFooterItemsDisable_Impl", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void SetFooterItems_Impl(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:SetFooterItems_Impl", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void CanMoveCategory(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:CanMoveCategory", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CancelButtonPressed(bool& bConsumed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:CancelButtonPressed", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bConsumed, bool, 0x0)
        }
        void SetActiveSubWidget(bool bAllDisable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:SetActiveSubWidget", 1)
            UE_COPY_PROPERTY_CUSTOM(bAllDisable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHeaderCategoryText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:SetHeaderCategoryText", 0)
            UE_CALL_FUNCTION()
        }
        bool IsEnableInput()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:IsEnableInput", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetEnable(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:SetEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndAnim_In(UCanvasPanel* CanvasPanel_Root)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:EndAnim_In", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_Root, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndAnim_Out(UCanvasPanel* CanvasPanel_Root)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:EndAnim_Out", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_Root, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEnd(FString& WidgetID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:OnEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(WidgetID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRBPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:InputActionMenuRBPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLBPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:InputActionMenuLBPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputPauseButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:InputPauseButton", 0)
            UE_CALL_FUNCTION()
        }
        void FinishPauseMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:FinishPauseMenu", 0)
            UE_CALL_FUNCTION()
        }
        void SetFooterItems(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:SetFooterItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void SetFooterItemsDisable(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:SetFooterItemsDisable", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void InputActionMenuPausePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:InputActionMenuPausePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultFooterItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:SetDefaultFooterItems", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PauseMenu(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:ExecuteUbergraph_WBP_PauseMenu", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClosePauseMenu__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenu.WBP_PauseMenu_C:OnClosePauseMenu__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
