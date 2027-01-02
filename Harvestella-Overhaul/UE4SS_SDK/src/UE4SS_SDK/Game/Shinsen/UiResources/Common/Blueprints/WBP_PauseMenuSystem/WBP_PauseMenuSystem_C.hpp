#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetPauseMenuSystem.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UShinsenWidgetComponent_DamageNumber;
    class USpacer;
    class UTextBlock;
    class UVerticalBox;
    class UWBP_KeyConfig_C;
    class UWBP_OptionGraphics_C;
    class UWBP_Option_C;
    class UWBP_PauseMenuSystemButton_C;
    class UWBP_SaveLoadMenu_C;
    class UWBP_TutorialBookList_C;
    class UWidgetAnimation;

    // Super Size: 0x300
    // Size: 0x430 (unaligned: 0x429, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PauseMenuSystem_C : public WSDK::UShinsenWidgetPauseMenuSystem
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x300
        UWidgetAnimation* AlertOut{}; // 0x308
        UWidgetAnimation* AlertIn{}; // 0x310
        UWBP_PauseMenuSystemButton_C* Button_Control{}; // 0x318
        UWBP_PauseMenuSystemButton_C* Button_DebugLoad{}; // 0x320
        UWBP_PauseMenuSystemButton_C* Button_DebugSave{}; // 0x328
        UWBP_PauseMenuSystemButton_C* Button_ExitGame{}; // 0x330
        UWBP_PauseMenuSystemButton_C* Button_Graphics{}; // 0x338
        UWBP_PauseMenuSystemButton_C* Button_Option{}; // 0x340
        UWBP_PauseMenuSystemButton_C* Button_Title{}; // 0x348
        UWBP_PauseMenuSystemButton_C* Button_Tutorial{}; // 0x350
        UCanvasPanel* Canvas_AlertBase{}; // 0x358
        UCanvasPanel* Canvas_AlertFrame{}; // 0x360
        UImage* Image_41{}; // 0x368
        UImage* Image_129{}; // 0x370
        UImage* Image_Cursor{}; // 0x378
        UCanvasPanel* Panel_Main{}; // 0x380
        USpacer* Spacer_3{}; // 0x388
        USpacer* Spacer_4{}; // 0x390
        USpacer* Spacer_Control{}; // 0x398
        USpacer* Spacer_Graphics{}; // 0x3A0
        UTextBlock* Text_Alert{}; // 0x3A8
        UVerticalBox* VerticalBox_129{}; // 0x3B0
        int32 SelectItem{}; // 0x3B8
        uint8 padding_1[0x4]{}; // 0x3BC
        TArray<UWBP_PauseMenuSystemButton_C*> ButtonItems{}; // 0x3C0
        UShinsenWidgetComponent_DamageNumber* SaveLoadWidget_comp{}; // 0x3D0
        UWBP_Option_C* OptionWidget{}; // 0x3D8
        int32 Category{}; // 0x3E0
        bool bSubMenuActive{}; // 0x3E4
        uint8 padding_2[0x3]{}; // 0x3E5
        UWBP_SaveLoadMenu_C* SaveLoadWidget{}; // 0x3E8
        bool bIsLoadGame{}; // 0x3F0
        bool bIsSaveEnabled{}; // 0x3F1
        uint8 padding_3[0x2]{}; // 0x3F2
        float TargetCursorOfs{}; // 0x3F4
        float CursorOfsBase{}; // 0x3F8
        uint8 padding_4[0x4]{}; // 0x3FC
        UWBP_TutorialBookList_C* TutorialWidget{}; // 0x400
        int32 PreIndex{}; // 0x408
        bool bIsOption{}; // 0x40C
        uint8 padding_5[0x3]{}; // 0x40D
        UWBP_KeyConfig_C* KeyConfigWidget{}; // 0x410
        UWBP_OptionGraphics_C* OptionGraphicsWidget{}; // 0x418
        UWBP_KeyConfig_C* OptionControl{}; // 0x420
        bool bAlertCloseToGameEnd{}; // 0x428

        // Functions.
        void CanSkipPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:CanSkipPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanChangeCategory(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:CanChangeCategory", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanExitPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:CanExitPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void OpenOptionControl()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:Open OptionControl", 0)
            UE_CALL_FUNCTION()
        }
        void OpenOptionGraphics()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:Open OptionGraphics", 0)
            UE_CALL_FUNCTION()
        }
        void OpenTutorial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:Open Tutorial", 0)
            UE_CALL_FUNCTION()
        }
        void OpenOption()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:Open Option", 0)
            UE_CALL_FUNCTION()
        }
        void OpenSaveLoad()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:Open Save Load", 0)
            UE_CALL_FUNCTION()
        }
        void CancelButtonPressed(bool& bConsumed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:CancelButtonPressed", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bConsumed, bool, 0x0)
        }
        bool IsEnableInput()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:IsEnableInput", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InputPauseButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:InputPauseButton", 0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultFooterItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:SetDefaultFooterItems", 0)
            UE_CALL_FUNCTION()
        }
        void SetFooterItems(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:SetFooterItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void SetFooterItemsDisable(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:SetFooterItemsDisable", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTargetCursorOfs()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:SetTargetCursorOfs", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOptionEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:EventOptionEnd", 0)
            UE_CALL_FUNCTION()
        }
        void EventSaveLoadEnd(FString& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:EventSaveLoadEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(Result, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSaveEnable(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:SetSaveEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnable(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:SetEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void CloseAllChildWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:CloseAllChildWidget", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:CustomEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void EventEndToTitle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:EventEndToTitle", 0)
            UE_CALL_FUNCTION()
        }
        void OpenConfirmToTitle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:OpenConfirmToTitle", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:CustomEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void CloseConform()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:CloseConform", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:CustomEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void OpenConfirmGameEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:OpenConfirmGameEnd", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PauseMenuSystem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_PauseMenuSystem.WBP_PauseMenuSystem_C:ExecuteUbergraph_WBP_PauseMenuSystem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
