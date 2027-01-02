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
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x378 (unaligned: 0x376, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_CraftResultDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_FadeOut{}; // 0x300
        UWidgetAnimation* Anim_FadeIn{}; // 0x308
        UWidgetAnimation* Close{}; // 0x310
        UWidgetAnimation* Open{}; // 0x318
        UCanvasPanel* CanvasPanel_Root{}; // 0x320
        UImage* Image_Category{}; // 0x328
        UImage* Image_Frame{}; // 0x330
        UImage* Image_Item{}; // 0x338
        UTextBlock* TextBlock_Flavor{}; // 0x340
        UTextBlock* TextBlock_ItemName{}; // 0x348
        FString ItemId{}; // 0x350
        FMulticastScriptDelegate EndDialogDispatcher{}; // 0x360
        int32 ItemNum{}; // 0x370
        bool bEnableInput{}; // 0x374
        bool IsHighQuality{}; // 0x375

        // Functions.
        void SequenceEvent__ENTRYPOINTWBP_CraftResultDialog_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialog.WBP_CraftResultDialog_C:SequenceEvent__ENTRYPOINTWBP_CraftResultDialog_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTWBP_CraftResultDialog_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialog.WBP_CraftResultDialog_C:SequenceEvent__ENTRYPOINTWBP_CraftResultDialog_0", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_EA1114E64EDFD1AB139F13A5EBF8C9BF(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialog.WBP_CraftResultDialog_C:OnLoaded_EA1114E64EDFD1AB139F13A5EBF8C9BF", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_AB82A2B94F4D1E24A90915AD2CC62492(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialog.WBP_CraftResultDialog_C:OnLoaded_AB82A2B94F4D1E24A90915AD2CC62492", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AnimationOpenEndEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialog.WBP_CraftResultDialog_C:AnimationOpenEndEvent", 0)
            UE_CALL_FUNCTION()
        }
        void AnimationCloseEndEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialog.WBP_CraftResultDialog_C:AnimationCloseEndEvent", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialog.WBP_CraftResultDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialog.WBP_CraftResultDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialog.WBP_CraftResultDialog_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetResultItem(FString& ItemId, int32 CreateNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialog.WBP_CraftResultDialog_C:SetResultItem", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CreateNum, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_CraftResultDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialog.WBP_CraftResultDialog_C:ExecuteUbergraph_WBP_CraftResultDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndDialogDispatcher__DelegateSignature(FString& ItemId, int32 Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialog.WBP_CraftResultDialog_C:EndDialogDispatcher__DelegateSignature", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
