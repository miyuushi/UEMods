#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/Accessory.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x3A8 (unaligned: 0x3A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_CoronelRewardDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_FadeOut{}; // 0x300
        UWidgetAnimation* Anim_FadeIn{}; // 0x308
        UImage* Icon_1{}; // 0x310
        UImage* Image_BustUp_1{}; // 0x318
        UImage* Image_Line{}; // 0x320
        UImage* Image_Line_1{}; // 0x328
        UImage* Image_ModalBG{}; // 0x330
        UImage* Image_RewardMainBG{}; // 0x338
        UTextBlock* Text_Reward_1{}; // 0x340
        UTextBlock* Text_Title{}; // 0x348
        FMulticastScriptDelegate EndRewardDialogDispatcher{}; // 0x350
        FString RewardItemId{}; // 0x360
        FAccessory RewardAccessory{}; // 0x370
        FMulticastScriptDelegate AnyButton{}; // 0x388
        FString PauseId{}; // 0x398

        // Functions.
        void SequenceEvent__ENTRYPOINTWBP_CoronelRewardDialog_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:SequenceEvent__ENTRYPOINTWBP_CoronelRewardDialog_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTWBP_CoronelRewardDialog_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:SequenceEvent__ENTRYPOINTWBP_CoronelRewardDialog_0", 0)
            UE_CALL_FUNCTION()
        }
        void SetRewardAccessory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:Set Reward Accessory", 0)
            UE_CALL_FUNCTION()
        }
        bool IsAccessoryReward(FString& RewardItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:Is Accessory Reward", 17)
            UE_COPY_PROPERTY_CUSTOM(RewardItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void GetRewardCategoryIcon(FString& InItemID, FString& PathIcon)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:Get Reward Category Icon", 32)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PathIcon, FString, 0x10)
        }
        void SetRewardItemText(FString& InItemID, UTextBlock* TextBlock)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:Set Reward Item Text", 24)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TextBlock, UTextBlock*, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddRewardItem(FString& ItemId, int32 Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:AddRewardItem", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_92DACB4C476ADF57BA498CA4DC9F680E(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:OnLoaded_92DACB4C476ADF57BA498CA4DC9F680E", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuXPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuXPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuYPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuYPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuPausePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuPausePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRBPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuRBPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLBPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuLBPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuRTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuLTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuSpecialLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:InputActionMenuSpecialLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EndFaideInAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:EndFaideInAnim", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeOutAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:EndFadeOutAnim", 0)
            UE_CALL_FUNCTION()
        }
        void EndRewardDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:EndRewardDialog", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_CoronelRewardDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:ExecuteUbergraph_WBP_CoronelRewardDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AnyButton__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:AnyButton__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EndRewardDialogDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_CoronelRewardDialog.WBP_CoronelRewardDialog_C:EndRewardDialogDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
