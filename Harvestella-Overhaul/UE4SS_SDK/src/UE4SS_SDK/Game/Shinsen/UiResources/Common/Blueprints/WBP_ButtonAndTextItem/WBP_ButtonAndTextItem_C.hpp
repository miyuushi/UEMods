#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UTextBlock;
    class UTexture2D;
    class UWBP_MenuButtonImage_C;

    // Super Size: 0x260
    // Size: 0x308 (unaligned: 0x301, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ButtonAndTextItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UTextBlock* TextBlock_Text{}; // 0x268
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage{}; // 0x270
        FButtonAndText Param{}; // 0x278
        TMap<FKey, UTexture2D*> KeyToTexture{}; // 0x2B0
        bool bDisp{}; // 0x300

        // Functions.
        void Setup(FButtonAndText Param)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_ButtonAndTextItem.WBP_ButtonAndTextItem_C:Setup", 56)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FKey, Param.Key, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FText, Param.Text, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Param.bDisable, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EKeySettings, Param.SettingID, 0x0, 0x31)
            UE_CALL_FUNCTION()
        }
        void Clear()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_ButtonAndTextItem.WBP_ButtonAndTextItem_C:Clear", 0)
            UE_CALL_FUNCTION()
        }
        void SetDisable(bool bDisable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_ButtonAndTextItem.WBP_ButtonAndTextItem_C:SetDisable", 1)
            UE_COPY_PROPERTY_CUSTOM(bDisable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_ButtonAndTextItem.WBP_ButtonAndTextItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateFromCurrentParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_ButtonAndTextItem.WBP_ButtonAndTextItem_C:UpdateFromCurrentParam", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ButtonAndTextItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_ButtonAndTextItem.WBP_ButtonAndTextItem_C:ExecuteUbergraph_WBP_ButtonAndTextItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
