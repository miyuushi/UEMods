#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/InputActionKeyMapping.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Shinsen/EKeySettings.hpp>
#include <UE4SS_SDK/Script/Shinsen/KeyConfigration.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x440 (unaligned: 0x440, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_KeyConfigItem_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* WaitBrink1{}; // 0x300
        UImage* Image_Invalid1{}; // 0x308
        UImage* Image_Invalid2{}; // 0x310
        UImage* Image_Key1{}; // 0x318
        UImage* Image_Key1_Shift{}; // 0x320
        UImage* Image_Key2{}; // 0x328
        UImage* Image_Key2_Shift{}; // 0x330
        UImage* Image_ReadyBg{}; // 0x338
        UTextBlock* Text_Item{}; // 0x340
        UTextBlock* Text_Key1Plus{}; // 0x348
        UTextBlock* Text_Key2Plus{}; // 0x350
        UTextBlock* Text_NoKey1{}; // 0x358
        UTextBlock* Text_NoKey2{}; // 0x360
        FText ItemText{}; // 0x368
        FString ActionName{}; // 0x380
        FMulticastScriptDelegate OnButtonChange{}; // 0x390
        TArray<FInputActionKeyMapping> TempMappingName{}; // 0x3A0
        int32 EntryNum{}; // 0x3B0
        int32 BusyKeyChange{}; // 0x3B4
        bool NoChange1{}; // 0x3B8
        bool NoChange2{}; // 0x3B9
        EKeySettings SettingID{}; // 0x3BA
        uint8 padding_1[0x5]{}; // 0x3BB
        FKeyConfigration KeyData{}; // 0x3C0
        TArray<FKeyConfigration> TempKeyConfigration{}; // 0x3F8
        bool bUsePaletteShift{}; // 0x408
        uint8 padding_2[0x7]{}; // 0x409
        FKey PaletteKey1{}; // 0x410
        FKey PaletteKey2{}; // 0x428

        // Functions.
        void UpdateKeyImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:UpdateKeyImage", 0)
            UE_CALL_FUNCTION()
        }
        bool IsFixKey(bool bIsKey1)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:IsFixKey", 2)
            UE_COPY_PROPERTY_CUSTOM(bIsKey1, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void UpdatePaletteShiftKey(FKey Key1, FKey Key2)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:UpdatePaletteShiftKey", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key1.KeyName, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key2.KeyName, 0x18, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNewKeyDirect(bool bIsKey1, FKey NewKey, bool& bIsSet)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:SetNewKeyDirect", 33)
            UE_COPY_PROPERTY_CUSTOM(bIsKey1, bool, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewKey.KeyName, 0x8, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSet, bool, 0x20)
        }
        void InitKeyChange(bool bIsKey1, bool& bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:InitKeyChange", 2)
            UE_COPY_PROPERTY_CUSTOM(bIsKey1, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x1)
        }
        void SetNewKey(FKey NewKey, bool& bIsSet)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:SetNewKey", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewKey.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSet, bool, 0x18)
        }
        FText Get_ItemText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:Get_ItemText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void DelayInitKeyChange(bool bIsKey1)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:DelayInitKeyChange", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsKey1, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CancelKeyChange()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:CancelKeyChange", 0)
            UE_CALL_FUNCTION()
        }
        void DeleteKeySetting(bool bIsKey1)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:DeleteKeySetting", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsKey1, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInvalid(bool bInvalidKey1, bool bInvalidKey2)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:SetInvalid", 2)
            UE_COPY_PROPERTY_CUSTOM(bInvalidKey1, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInvalidKey2, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_KeyConfigItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:ExecuteUbergraph_WBP_KeyConfigItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonChange__DelegateSignature(FString& ActionName, FKey NewKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_KeyConfigItem.WBP_KeyConfigItem_C:OnButtonChange__DelegateSignature", 40)
            UE_COPY_PROPERTY_CUSTOM(ActionName, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewKey.KeyName, 0x10, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
