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
    class UHorizontalBox;
    class UImage;
    class UObject;
    class URetainerBox;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FishDeliveryRewardDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_FadeOut{}; // 0x300
        UWidgetAnimation* Anim_FadeIn{}; // 0x308
        UHorizontalBox* HorizontalBox_Item{}; // 0x310
        UImage* Image_BustUp_1{}; // 0x318
        UImage* Image_CategoryIcon{}; // 0x320
        UImage* Image_Line1{}; // 0x328
        UImage* Image_Line2{}; // 0x330
        UImage* Image_MainPanel{}; // 0x338
        UImage* Image_ModalBG{}; // 0x340
        URetainerBox* RetainerBox{}; // 0x348
        UTextBlock* TextBlock_Main{}; // 0x350
        UTextBlock* TextBlock_Reward{}; // 0x358
        UTextBlock* TextBlock_RewardGold{}; // 0x360
        FMulticastScriptDelegate EndRewardDialogDispatcher{}; // 0x368

        // Functions.
        void SetRewardItemText(FString& ItemId, int32 Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_FishDeliveryRewardDialog.WBP_FishDeliveryRewardDialog_C:Set Reward Item Text", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void GetCategoryId(FString& ItemId, FString& CategoryID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_FishDeliveryRewardDialog.WBP_FishDeliveryRewardDialog_C:Get Category Id", 32)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CategoryID, FString, 0x10)
        }
        void OnLoaded_61063B124B04A230EFD7809FCC8C3E5F(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_FishDeliveryRewardDialog.WBP_FishDeliveryRewardDialog_C:OnLoaded_61063B124B04A230EFD7809FCC8C3E5F", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_FishDeliveryRewardDialog.WBP_FishDeliveryRewardDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OpenRewardDialog(FString& RewardID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_FishDeliveryRewardDialog.WBP_FishDeliveryRewardDialog_C:OpenRewardDialog", 16)
            UE_COPY_PROPERTY_CUSTOM(RewardID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_FishDeliveryRewardDialog.WBP_FishDeliveryRewardDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndFadeInAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_FishDeliveryRewardDialog.WBP_FishDeliveryRewardDialog_C:EndFadeInAnim", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeOutAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_FishDeliveryRewardDialog.WBP_FishDeliveryRewardDialog_C:EndFadeOutAnim", 0)
            UE_CALL_FUNCTION()
        }
        void LoadIconTexture(FString& InItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_FishDeliveryRewardDialog.WBP_FishDeliveryRewardDialog_C:Load  Icon Texture", 16)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FishDeliveryRewardDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_FishDeliveryRewardDialog.WBP_FishDeliveryRewardDialog_C:ExecuteUbergraph_WBP_FishDeliveryRewardDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndRewardDialogDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_FishDeliveryRewardDialog.WBP_FishDeliveryRewardDialog_C:EndRewardDialogDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
