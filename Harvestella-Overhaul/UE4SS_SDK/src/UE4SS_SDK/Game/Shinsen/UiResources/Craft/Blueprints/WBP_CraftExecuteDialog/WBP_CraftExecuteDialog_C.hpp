#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdRecipe.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UShinsenMdManager;
    class UTextBlock;
    class UWBP_CraftItemIcon_C;
    class UWBP_CraftQualityGage_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x570 (unaligned: 0x56A, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_CraftExecuteDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_FadeOut{}; // 0x300
        UWidgetAnimation* Anim_FadeIn{}; // 0x308
        UImage* Image_ArrowL{}; // 0x310
        UImage* Image_ArrowR{}; // 0x318
        UImage* Image_CategoryIcon{}; // 0x320
        UImage* Image_Frame{}; // 0x328
        UImage* Image_IconClock{}; // 0x330
        UImage* Image_MaterialIconBG1{}; // 0x338
        UImage* Image_MaterialIconBG2{}; // 0x340
        UImage* Image_MaterialIconBG3{}; // 0x348
        UImage* Image_MaterialIconBG4{}; // 0x350
        UImage* Image_MaterialIconBG5{}; // 0x358
        UImage* Image_ModalBG{}; // 0x360
        UWBP_CraftQualityGage_C* ItemHQGage_1{}; // 0x368
        UWBP_CraftQualityGage_C* ItemHQGage_2{}; // 0x370
        UWBP_CraftQualityGage_C* ItemHQGage_3{}; // 0x378
        UWBP_CraftQualityGage_C* ItemHQGage_4{}; // 0x380
        UWBP_CraftQualityGage_C* ItemHQGage_5{}; // 0x388
        UWBP_CraftItemIcon_C* ItemIcon_1{}; // 0x390
        UWBP_CraftItemIcon_C* ItemIcon_2{}; // 0x398
        UWBP_CraftItemIcon_C* ItemIcon_3{}; // 0x3A0
        UWBP_CraftItemIcon_C* ItemIcon_4{}; // 0x3A8
        UWBP_CraftItemIcon_C* ItemIcon_5{}; // 0x3B0
        UTextBlock* TextBlock_CompleteTimeNum{}; // 0x3B8
        UTextBlock* TextBlock_CreateNum{}; // 0x3C0
        UTextBlock* TextBlock_ItemName{}; // 0x3C8
        UTextBlock* TextBlock_MaterialNum_1{}; // 0x3D0
        UTextBlock* TextBlock_MaterialNum_2{}; // 0x3D8
        UTextBlock* TextBlock_MaterialNum_3{}; // 0x3E0
        UTextBlock* TextBlock_MaterialNum_4{}; // 0x3E8
        UTextBlock* TextBlock_MaterialNum_5{}; // 0x3F0
        UTextBlock* TextBlock_UseHQMaterial{}; // 0x3F8
        TArray<bool> IsHQMaterialArray{}; // 0x400
        bool bEnableInput{}; // 0x410
        bool IsEndSelect{}; // 0x411
        uint8 padding_1[0x6]{}; // 0x412
        FMdRecipe RecipeData{}; // 0x418
        FString Mode{}; // 0x500
        FString RecipeID{}; // 0x510
        FString ItemId{}; // 0x520
        int32 CreateNum{}; // 0x530
        uint8 padding_2[0x4]{}; // 0x534
        FMulticastScriptDelegate EndExecuteDialogDispatcher{}; // 0x538
        float Timer{}; // 0x548
        uint8 padding_3[0x4]{}; // 0x54C
        FMulticastScriptDelegate CancelExecuteDialogDispatcher{}; // 0x550
        int32 TotalQuality{}; // 0x560
        int32 PreNum{}; // 0x564
        bool SoundValid{}; // 0x568
        bool bUseCraftHQMaterial{}; // 0x569

        // Functions.
        void SequenceEvent__ENTRYPOINTWBP_CraftExecuteDialog_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:SequenceEvent__ENTRYPOINTWBP_CraftExecuteDialog_0", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateUseCraftHQMaterialText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:Update Use Craft HQ Material Text", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateUseCraftHQMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:Update Use Craft HQ Material", 0)
            UE_CALL_FUNCTION()
        }
        int32 GetCraftHQItemNum(FString& BaseItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:Get Craft HQ Item Num", 20)
            UE_COPY_PROPERTY_CUSTOM(BaseItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        void SetArrowVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:Set Arrow Visibility", 0)
            UE_CALL_FUNCTION()
        }
        void IsEnoughMaterial(FString& RecipeID, int32 Num, bool& Return)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:Is Enough Material", 21)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RecipeID, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, bool, 0x14)
        }
        bool IsEnoughResources(int32 CreateNum, FString& RecipeID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:Is Enough Resources", 25)
            UE_COPY_PROPERTY_CUSTOM(CreateNum, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void PlayTransissionAnim(UWidgetAnimation* InAnimation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:Play Transission Anim", 8)
            UE_COPY_PROPERTY_CUSTOM(InAnimation, UWidgetAnimation*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaterialQuality()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:SetMaterialQuality", 0)
            UE_CALL_FUNCTION()
        }
        TSoftObjectPtr<UObject> GetMaterialTexturePath(FString& MaterialID, UShinsenMdManager* MdManager)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:GetMaterialTexturePath", 64)
            UE_COPY_PROPERTY_CUSTOM(MdManager, UShinsenMdManager*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaterialID, FString, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TSoftObjectPtr<UObject>, 0x18)
        }
        void SetMaterialInfo(UTextBlock* InTargetMaterialNum, UWBP_CraftItemIcon_C* InTargetItemImage, UImage* InTargetItemBG, FString& InItemID, int32 inInt)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:SetMaterialInfo", 44)
            UE_COPY_PROPERTY_CUSTOM(InTargetMaterialNum, UTextBlock*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTargetItemImage, UWBP_CraftItemIcon_C*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InTargetItemBG, UImage*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(inInt, int32, 0x28)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_10D82663446D204C1DB4F495AC604848(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:OnLoaded_10D82663446D204C1DB4F495AC604848", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRecipeID(FString& RecipeID, FString& Mode, FString& InItemID, TArray<bool>& IsHighQualityMaterialList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:SetRecipeID", 64)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mode, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsHighQualityMaterialList, TArray<bool>, 0x30)
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:UpdateText", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeInAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:EndFadeInAnim", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteCraft()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:ExecuteCraft", 0)
            UE_CALL_FUNCTION()
        }
        void CancelMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:CancelMenu", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_CraftExecuteDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:ExecuteUbergraph_WBP_CraftExecuteDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CancelExecuteDialogDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:CancelExecuteDialogDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EndExecuteDialogDispatcher__DelegateSignature(int32 Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftExecuteDialog.WBP_CraftExecuteDialog_C:EndExecuteDialogDispatcher__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
