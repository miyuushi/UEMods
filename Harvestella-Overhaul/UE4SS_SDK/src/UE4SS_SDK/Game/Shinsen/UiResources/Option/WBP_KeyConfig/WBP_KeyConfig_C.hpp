#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Shinsen/EKeySettings.hpp>
#include <UE4SS_SDK/Script/Shinsen/KeyConfigration.hpp>
#include <UE4SS_SDK/Script/Shinsen/OptionKeySettings.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetKeySettings.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UScrollBox;
    class UTextBlock;
    class UWBP_ButtonAndTextItem_C;
    class UWBP_KeyConfigItem_C;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x498 (unaligned: 0x496, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_KeyConfig_C : public WSDK::UShinsenWidgetKeySettings
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* AlertOut{}; // 0x300
        UWidgetAnimation* AlertIn{}; // 0x308
        UCanvasPanel* Canvas_AlertBase{}; // 0x310
        UCanvasPanel* Canvas_AlertFrame{}; // 0x318
        UCanvasPanel* CanvasPanel_0{}; // 0x320
        UCanvasPanel* FooterPanel{}; // 0x328
        UWBP_ButtonAndTextItem_C* FooterTextItem1{}; // 0x330
        UWBP_ButtonAndTextItem_C* FooterTextItem2{}; // 0x338
        UWBP_ButtonAndTextItem_C* FooterTextItem3{}; // 0x340
        UWBP_ButtonAndTextItem_C* FooterTextItem4{}; // 0x348
        UImage* Image{}; // 0x350
        UImage* Image_41{}; // 0x358
        UImage* Image_67{}; // 0x360
        UImage* Image_129{}; // 0x368
        UImage* Image_150{}; // 0x370
        UImage* Image_194{}; // 0x378
        UImage* Image_Capture{}; // 0x380
        UImage* Image_Cursor{}; // 0x388
        UImage* Image_HeaderBG{}; // 0x390
        UScrollBox* ScrollBox_Main{}; // 0x398
        UTextBlock* Text_Alert{}; // 0x3A0
        UTextBlock* TextBlock_Input1{}; // 0x3A8
        UTextBlock* TextBlock_Input2{}; // 0x3B0
        UTextBlock* TextBlock_Title{}; // 0x3B8
        UWidget* PrevFocusedWidget{}; // 0x3C0
        TArray<UWBP_KeyConfigItem_C*> ConfigKeyItems{}; // 0x3C8
        TArray<FName> ActionNames{}; // 0x3D8
        FMulticastScriptDelegate EndWidgetDispatcher{}; // 0x3E8
        int32 SelectMenu{}; // 0x3F8
        int32 SelectMenuTemp{}; // 0x3FC
        int32 PreSelectMenu{}; // 0x400
        uint8 padding_1[0x4]{}; // 0x404
        TArray<UWBP_KeyConfigItem_C*> ListItems{}; // 0x408
        int32 SelectKey{}; // 0x418
        bool bBusyKeyChange{}; // 0x41C
        uint8 padding_2[0x3]{}; // 0x41D
        TArray<FKeyConfigration> KeySettingOrg{}; // 0x420
        TArray<FKeyConfigration> KeySettingCurrent{}; // 0x430
        TMap<EKeySettings, FOptionKeySettings> DefaultSettings{}; // 0x440
        bool bIsAlertOpen{}; // 0x490
        bool bIsAlertReset{}; // 0x491
        bool bIsAlertCloseToEnd{}; // 0x492
        bool bIsAlertApplyConfirm{}; // 0x493
        bool ToggleDecideButton{}; // 0x494
        bool WaitNextFrame{}; // 0x495

        // Functions.
        void UpdatePaletteKey()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:UpdatePaletteKey", 0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentKeyWorkAll(UWBP_KeyConfigItem_C* Target, FKey Key1, FKey Key2)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:SetCurrentKeyWorkAll", 56)
            UE_COPY_PROPERTY_CUSTOM(Target, UWBP_KeyConfigItem_C*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key1.KeyName, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key2.KeyName, 0x20, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckInvalidKey(bool& bInvalidSetting, bool& bNoSettingKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:CheckInvalidKey", 2)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bInvalidSetting, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bNoSettingKey, bool, 0x1)
        }
        void SetCurrentKeyWork(FKey NewKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:SetCurrentKeyWork", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewKey.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugDispCurrentActionMapping()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:DebugDispCurrentActionMapping", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyKeyConfig()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:ApplyKeyConfig", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void KeyPressed(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:KeyPressed", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:CustomEvent", 0)
            UE_CALL_FUNCTION()
        }
        void FinishWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:FinishWidget", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:CustomEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void OpenAleart(FString& InId, bool bIsAlertCloseToEnd)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:OpenAleart", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsAlertCloseToEnd, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void CloseAlert()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:CloseAlert", 0)
            UE_CALL_FUNCTION()
        }
        void ResetAllKeySettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:ResetAllKeySettings", 0)
            UE_CALL_FUNCTION()
        }
        void SetupDefaultGuide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:SetupDefaultGuide", 0)
            UE_CALL_FUNCTION()
        }
        void SetupResetGuide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:SetupResetGuide", 0)
            UE_CALL_FUNCTION()
        }
        void SetupAbortGuide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:SetupAbortGuide", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void カスタムイベント_0(bool bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:カスタムイベント_0", 1)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionKeyconfigResetPressed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:InputActionKeyconfigResetPressed", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionKeyconfigDeletePressed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:InputActionKeyconfigDeletePressed", 0)
            UE_CALL_FUNCTION()
        }
        void SetFooterColor(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:SetFooterColor", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupApplyConfirmGuide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:SetupApplyConfirmGuide", 0)
            UE_CALL_FUNCTION()
        }
        void InitScrollBoxItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:InitScrollBoxItem", 0)
            UE_CALL_FUNCTION()
        }
        void InitDefaultSettingWork()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:InitDefaultSettingWork", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateKeyImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:UpdateKeyImage", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_KeyConfig(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:ExecuteUbergraph_WBP_KeyConfig", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndWidgetDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfig.WBP_KeyConfig_C:EndWidgetDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
