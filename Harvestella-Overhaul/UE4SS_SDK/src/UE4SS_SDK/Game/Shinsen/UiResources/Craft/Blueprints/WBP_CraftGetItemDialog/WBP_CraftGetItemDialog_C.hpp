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
    class UImage;
    class UObject;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x348 (unaligned: 0x342, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_CraftGetItemDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_FadeOut{}; // 0x300
        UWidgetAnimation* Anim_FadeIn{}; // 0x308
        UImage* Image_Bg{}; // 0x310
        UImage* Image_CategoryIcon{}; // 0x318
        UImage* Image_ModalBG{}; // 0x320
        UTextBlock* TextBlock_Item{}; // 0x328
        FMulticastScriptDelegate EndGetItemDialogDispatcher{}; // 0x330
        bool IsAddRuck{}; // 0x340
        bool IsAddStorage{}; // 0x341

        // Functions.
        void SequenceEvent__ENTRYPOINTWBP_CraftGetItemDialog_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftGetItemDialog.WBP_CraftGetItemDialog_C:SequenceEvent__ENTRYPOINTWBP_CraftGetItemDialog_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTWBP_CraftGetItemDialog_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftGetItemDialog.WBP_CraftGetItemDialog_C:SequenceEvent__ENTRYPOINTWBP_CraftGetItemDialog_0", 0)
            UE_CALL_FUNCTION()
        }
        void SetText(FString& ItemId, int32 Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftGetItemDialog.WBP_CraftGetItemDialog_C:Set Text", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_4CB24DDB45A664FCEE9538A0F6CD1177(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftGetItemDialog.WBP_CraftGetItemDialog_C:OnLoaded_4CB24DDB45A664FCEE9538A0F6CD1177", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftGetItemDialog.WBP_CraftGetItemDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetGetItem(FString& ItemId, int32 Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftGetItemDialog.WBP_CraftGetItemDialog_C:SetGetItem", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftGetItemDialog.WBP_CraftGetItemDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftGetItemDialog.WBP_CraftGetItemDialog_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndFadeInAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftGetItemDialog.WBP_CraftGetItemDialog_C:EndFadeInAnim", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeOutAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftGetItemDialog.WBP_CraftGetItemDialog_C:EndFadeOutAnim", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_CraftGetItemDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftGetItemDialog.WBP_CraftGetItemDialog_C:ExecuteUbergraph_WBP_CraftGetItemDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndGetItemDialogDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftGetItemDialog.WBP_CraftGetItemDialog_C:EndGetItemDialogDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
