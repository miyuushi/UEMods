#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdDeliveryReward.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UObject;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_DishDeliveryRewardDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_FadeOut{}; // 0x300
        UWidgetAnimation* Anim_FadeIn{}; // 0x308
        UHorizontalBox* HorizontalBox_Item{}; // 0x310
        UHorizontalBox* HorizontalBox_Money{}; // 0x318
        UImage* Image_CategoryIcon{}; // 0x320
        UImage* Image_Line1{}; // 0x328
        UImage* Image_Line2{}; // 0x330
        UImage* Image_MainPanel{}; // 0x338
        UImage* Image_ModalBG{}; // 0x340
        UTextBlock* TextBlock_Gold{}; // 0x348
        UTextBlock* TextBlock_Main{}; // 0x350
        UTextBlock* TextBlock_Money{}; // 0x358
        UTextBlock* TextBlock_Reward{}; // 0x360
        FMulticastScriptDelegate EndRewardDialogDispatcher{}; // 0x368

        // Functions.
        void GetItemCategory(FString& InItemID, FString& Category)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DishDeliveryRewardDialog.WBP_DishDeliveryRewardDialog_C:Get Item Category", 32)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Category, FString, 0x10)
        }
        void SetRewardText(FMdDeliveryReward& MdDeliveryReward)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DishDeliveryRewardDialog.WBP_DishDeliveryRewardDialog_C:Set Reward Text", 88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdDeliveryReward, FMdDeliveryReward, 0x0)
        }
        void OnLoaded_021F2A694A47908CEC79848056EAAD43(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DishDeliveryRewardDialog.WBP_DishDeliveryRewardDialog_C:OnLoaded_021F2A694A47908CEC79848056EAAD43", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DishDeliveryRewardDialog.WBP_DishDeliveryRewardDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OpenRewardDialog(FString& RewardID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DishDeliveryRewardDialog.WBP_DishDeliveryRewardDialog_C:OpenRewardDialog", 16)
            UE_COPY_PROPERTY_CUSTOM(RewardID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DishDeliveryRewardDialog.WBP_DishDeliveryRewardDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndFadeInAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DishDeliveryRewardDialog.WBP_DishDeliveryRewardDialog_C:EndFadeInAnim", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeOutAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DishDeliveryRewardDialog.WBP_DishDeliveryRewardDialog_C:EndFadeOutAnim", 0)
            UE_CALL_FUNCTION()
        }
        void LoadIconTexture(FString& InItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DishDeliveryRewardDialog.WBP_DishDeliveryRewardDialog_C:LoadIconTexture", 16)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_DishDeliveryRewardDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DishDeliveryRewardDialog.WBP_DishDeliveryRewardDialog_C:ExecuteUbergraph_WBP_DishDeliveryRewardDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndRewardDialogDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Delivery/Blueprints/WBP_DishDeliveryRewardDialog.WBP_DishDeliveryRewardDialog_C:EndRewardDialogDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
