#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenGameWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UScrollBox;
    class UShinsenGameInstance;
    class UShinsenSaveGameGame;
    class UTextBlock;
    class UWBP_EndSaveDialog_C;
    class UWBP_LoadExecuteDialog_C;
    class UWBP_SaveExecuteDialog_C;
    class UWBP_SaveLoadMenuFooter_C;
    class UWBP_SaveLoadMenuItem_C;
    class UWBP_SavingIcon_C;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0xE90 (unaligned: 0xE8A, alignment: 0x10)
    class RC_UE4SS_SDK_API UWBP_SaveLoadMenu_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_ModalBG_Out{}; // 0x300
        UWidgetAnimation* Anim_ModalBG_In{}; // 0x308
        UWidgetAnimation* Anim_FadeOut{}; // 0x310
        UWidgetAnimation* Anim_FadeIn{}; // 0x318
        UCanvasPanel* CanvasPanel_Root{}; // 0x320
        UImage* Image_Cursor{}; // 0x328
        UImage* Image_HeaderLine{}; // 0x330
        UImage* Image_ModalBG{}; // 0x338
        UScrollBox* ScrollBox_Item{}; // 0x340
        UTextBlock* TextBlock_Select{}; // 0x348
        UWBP_EndSaveDialog_C* WBP_EndSaveDialog{}; // 0x350
        UWBP_LoadExecuteDialog_C* WBP_LoadExecuteDialog{}; // 0x358
        UWBP_SaveExecuteDialog_C* WBP_SaveExecuteDialog{}; // 0x360
        UWBP_SaveLoadMenuFooter_C* WBP_SaveLoadMenuFooter{}; // 0x368
        UWBP_SavingIcon_C* WBP_SavingIcon{}; // 0x370
        TArray<UWBP_SaveLoadMenuItem_C*> ItemArray{}; // 0x378
        UWidget* PrevFocused{}; // 0x388
        bool bLoadMode{}; // 0x390
        uint8 padding_1[0x3]{}; // 0x391
        int32 CurrentItemIndex{}; // 0x394
        FMulticastScriptDelegate OnWidgetEnd{}; // 0x398
        int32 Mode{}; // 0x3A8
        bool bBusyFile{}; // 0x3AC
        bool bSetting{}; // 0x3AD
        uint8 padding_2[0x2]{}; // 0x3AE
        int32 SetFase{}; // 0x3B0
        int32 CurrentFase{}; // 0x3B4
        uint8 padding_3[0x8]{}; // 0x3B8
        FShinsenGameWork GameWorkOld{}; // 0x3C0
        UShinsenGameInstance* ShinsenGameInstance{}; // 0xE60
        float CursorTargetOfs{}; // 0xE68
        float CursorTargetOfsBase{}; // 0xE6C
        int32 PreIndex{}; // 0xE70
        bool DisplayedSaveIcon{}; // 0xE74
        uint8 padding_4[0x3]{}; // 0xE75
        FMulticastScriptDelegate CheckDisplayedSaveIcon{}; // 0xE78
        bool UpdatedSlotData{}; // 0xE88
        bool bIsSaveExec{}; // 0xE89

        // Functions.
        void SequenceEvent__ENTRYPOINTWBP_SaveLoadMenu_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:SequenceEvent__ENTRYPOINTWBP_SaveLoadMenu_0", 0)
            UE_CALL_FUNCTION()
        }
        void BindEvents()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:Bind Events", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFunc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:Setup Func", 0)
            UE_CALL_FUNCTION()
        }
        void CheckSaveEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:CheckSaveEnd", 0)
            UE_CALL_FUNCTION()
        }
        void MoveCursor(float InputPin)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:Move Cursor", 4)
            UE_COPY_PROPERTY_CUSTOM(InputPin, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupDataSlots(int32 InSlotIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:SetupDataSlots", 4)
            UE_COPY_PROPERTY_CUSTOM(InSlotIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void SetDataInfo(bool bSuccess, UShinsenSaveGameGame* TempSaveGame)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:SetDataInfo", 16)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TempSaveGame, UShinsenSaveGameGame*, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateDataInfo(bool bSuccess, UShinsenSaveGameGame* TempSaveGame)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:UpdateDataInfo", 16)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TempSaveGame, UShinsenSaveGameGame*, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateCurrentSlotData()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:UpdateCurrentSlotData", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOnLoadEnd(bool bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:EventOnLoadEnd", 1)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOnSaveEnd(bool bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:EventOnSaveEnd", 1)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void LoadExecute()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:LoadExecute", 0)
            UE_CALL_FUNCTION()
        }
        void SaveExecute()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:SaveExecute", 0)
            UE_CALL_FUNCTION()
        }
        void EndDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:EndDialog", 0)
            UE_CALL_FUNCTION()
        }
        void CompleteSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:CompleteSetup", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeInAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:EndFadeInAnim", 0)
            UE_CALL_FUNCTION()
        }
        void CloseWidget_Cancel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:CloseWidget_Cancel", 0)
            UE_CALL_FUNCTION()
        }
        void SetSaveIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:SetSaveIcon", 0)
            UE_CALL_FUNCTION()
        }
        void OpenSaveEndDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:OpenSaveEndDialog", 0)
            UE_CALL_FUNCTION()
        }
        void OnCloseSaveEndDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:OnCloseSaveEndDialog", 0)
            UE_CALL_FUNCTION()
        }
        void FadeOutDialogBG()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:FadeOutDialogBG", 0)
            UE_CALL_FUNCTION()
        }
        void CloseWidget_Success()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:CloseWidget_Success", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCursorOfsBase()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:SetupCursorOfsBase", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_SaveLoadMenu(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:ExecuteUbergraph_WBP_SaveLoadMenu", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckDisplayedSaveIcon__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:CheckDisplayedSaveIcon__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnWidgetEnd__DelegateSignature(FString& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenu.WBP_SaveLoadMenu_C:OnWidgetEnd__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Result, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
