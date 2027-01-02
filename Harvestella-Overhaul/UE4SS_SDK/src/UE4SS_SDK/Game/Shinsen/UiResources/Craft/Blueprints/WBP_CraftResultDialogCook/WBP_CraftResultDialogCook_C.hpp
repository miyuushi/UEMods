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
    class UParticleSystemWidget;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x380 (unaligned: 0x37D, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_CraftResultDialogCook_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* effect{}; // 0x300
        UWidgetAnimation* Close{}; // 0x308
        UWidgetAnimation* Open{}; // 0x310
        UCanvasPanel* CanvasPanel_Root{}; // 0x318
        UImage* Image_Category{}; // 0x320
        UImage* Image_DishResultBG{}; // 0x328
        UImage* Image_Item{}; // 0x330
        UParticleSystemWidget* PS_Cooking{}; // 0x338
        UTextBlock* TextBlock_Flavor{}; // 0x340
        UTextBlock* TextBlock_ItemName{}; // 0x348
        UTextBlock* TextBlock_Num{}; // 0x350
        FString ItemId{}; // 0x358
        FMulticastScriptDelegate EndDialogDispatcher{}; // 0x368
        int32 ItemNum{}; // 0x378
        bool IsHighQuality{}; // 0x37C

        // Functions.
        void SequenceEvent__ENTRYPOINTWBP_CraftResultDialogCook_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialogCook.WBP_CraftResultDialogCook_C:SequenceEvent__ENTRYPOINTWBP_CraftResultDialogCook_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTWBP_CraftResultDialogCook_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialogCook.WBP_CraftResultDialogCook_C:SequenceEvent__ENTRYPOINTWBP_CraftResultDialogCook_0", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_AC4D9D504F3A62D613AFDD9DAB310DCE(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialogCook.WBP_CraftResultDialogCook_C:OnLoaded_AC4D9D504F3A62D613AFDD9DAB310DCE", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_B574C55443AAEDC9C6533D872A44DDD7(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialogCook.WBP_CraftResultDialogCook_C:OnLoaded_B574C55443AAEDC9C6533D872A44DDD7", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AnimationOpenEndEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialogCook.WBP_CraftResultDialogCook_C:AnimationOpenEndEvent", 0)
            UE_CALL_FUNCTION()
        }
        void AnimationCloseEndEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialogCook.WBP_CraftResultDialogCook_C:AnimationCloseEndEvent", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialogCook.WBP_CraftResultDialogCook_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialogCook.WBP_CraftResultDialogCook_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialogCook.WBP_CraftResultDialogCook_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetResultItem(FString& ItemId, int32 CreateNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialogCook.WBP_CraftResultDialogCook_C:SetResultItem", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CreateNum, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_CraftResultDialogCook(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialogCook.WBP_CraftResultDialogCook_C:ExecuteUbergraph_WBP_CraftResultDialogCook", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndDialogDispatcher__DelegateSignature(FString& ItemId, int32 Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftResultDialogCook.WBP_CraftResultDialogCook_C:EndDialogDispatcher__DelegateSignature", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
