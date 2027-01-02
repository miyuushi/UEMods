#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdItem.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdRecipe.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UScrollBox;
    class UTextBlock;
    class UWBP_Clock_C;
    class UWBP_CraftCategory_C;
    class UWBP_CraftExecuteDialog_C;
    class UWBP_CraftFooter_C;
    class UWBP_CraftGetItemDialog_C;
    class UWBP_CraftRecipeInfo_C;
    class UWBP_CraftResultDialogCook_C;
    class UWBP_CraftResultDialog_C;
    class UWBP_CraftScrollBoxItem_C;
    class UWBP_DropInfo_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x420 (unaligned: 0x420, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_CraftBase_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Anim_FadeOut{}; // 0x300
        UWidgetAnimation* Anim_FadeIn{}; // 0x308
        UCanvasPanel* CanvasPanel_Main{}; // 0x310
        UCanvasPanel* CanvasPanelFooter{}; // 0x318
        UImage* Image_BG_Gray{}; // 0x320
        UImage* Image_FooterBg{}; // 0x328
        UImage* Image_FooterLine{}; // 0x330
        UImage* Image_HeaderBG{}; // 0x338
        UImage* Image_HeaderLine{}; // 0x340
        UImage* Image_ListCursor{}; // 0x348
        UScrollBox* ScrollBox_List{}; // 0x350
        UTextBlock* TextBlock_Title{}; // 0x358
        UWBP_Clock_C* WBP_Clock{}; // 0x360
        UWBP_CraftCategory_C* WBP_CraftCategory{}; // 0x368
        UWBP_CraftExecuteDialog_C* WBP_CraftExecuteDialog{}; // 0x370
        UWBP_CraftFooter_C* WBP_CraftFooter{}; // 0x378
        UWBP_CraftGetItemDialog_C* WBP_CraftGetItemDialog{}; // 0x380
        UWBP_CraftRecipeInfo_C* WBP_CraftRecipeInfo{}; // 0x388
        UWBP_CraftResultDialog_C* WBP_CraftResultDialog{}; // 0x390
        UWBP_CraftResultDialogCook_C* WBP_CraftResultDialogCook{}; // 0x398
        UWBP_DropInfo_C* WBP_ItemDropInfo{}; // 0x3A0
        TArray<UWBP_CraftScrollBoxItem_C*> ItemArray{}; // 0x3A8
        int32 SelectListItemIndex{}; // 0x3B8
        float ListCursorTargetOfs{}; // 0x3BC
        float ListCursorTargetOfsBase{}; // 0x3C0
        uint8 padding_1[0x4]{}; // 0x3C4
        FMulticastScriptDelegate EndWidgetDispatcher{}; // 0x3C8
        int32 PreIndex{}; // 0x3D8
        uint8 padding_2[0x4]{}; // 0x3DC
        FString Mode{}; // 0x3E0
        FString SortMode{}; // 0x3F0
        FString PauseId{}; // 0x400
        TArray<FButtonAndText> PreButtons{}; // 0x410

        // Functions.
        void SequenceEvent__ENTRYPOINTWBP_CraftBase_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:SequenceEvent__ENTRYPOINTWBP_CraftBase_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTWBP_CraftBase_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:SequenceEvent__ENTRYPOINTWBP_CraftBase_0", 0)
            UE_CALL_FUNCTION()
        }
        void SetCompleteRecipeNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Set Complete Recipe Num", 0)
            UE_CALL_FUNCTION()
        }
        void SetRecipeInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Set Recipe Info", 0)
            UE_CALL_FUNCTION()
        }
        void CreateScrollBoxItem(FString& RecipeID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Create Scroll Box Item", 16)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetResult(FString& ItemId, int32 InputPin)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Set Result", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputPin, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        bool IsMatchMode(FMdRecipe& MdRecipe)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Is Match Mode", 233)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdRecipe, FMdRecipe, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xE8)
        }
        bool IsGetedRecipe(FString& RecipeID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Is Geted Recipe", 17)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsFilterCategoryHome(FMdItem& MdItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Is Filter Category Home", 305)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdItem, FMdItem, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x130)
        }
        bool IsFilterCategoryFeald(FMdItem& MdItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Is Filter Category Feald", 305)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdItem, FMdItem, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x130)
        }
        void IsMatchFilterCook(FMdRecipe& MdRecipe, bool& bMatch)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Is Match Filter Cook", 233)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdRecipe, FMdRecipe, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bMatch, bool, 0xE8)
        }
        void IsMatchFilterCraft(FMdRecipe& MdRecipe, bool& bMatch)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Is Match Filter Craft", 233)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdRecipe, FMdRecipe, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bMatch, bool, 0xE8)
        }
        void ChangeFocusItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Change Focus Item", 0)
            UE_CALL_FUNCTION()
        }
        void MoveCursor(float InDelta)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Move Cursor", 4)
            UE_COPY_PROPERTY_CUSTOM(InDelta, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFooterButtonSelectDecide(bool bDisableA)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Set Footer Button Select Decide", 1)
            UE_COPY_PROPERTY_CUSTOM(bDisableA, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFooterButtonSelectMaterial(bool bDisableA)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Set Footer Button Select Material", 1)
            UE_COPY_PROPERTY_CUSTOM(bDisableA, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnableSelectMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Enable Select Material", 0)
            UE_CALL_FUNCTION()
        }
        void EnableSelectRecipe()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Enable Select Recipe", 0)
            UE_CALL_FUNCTION()
        }
        void AddIndex(int32 InAddValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Add Index", 4)
            UE_COPY_PROPERTY_CUSTOM(InAddValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SortScrollBoxItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:SortScrollBoxItem", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteCraft(FString& RecipeID, TArray<FString>& InMaterialList, bool IsHighQuality, int32 CreateNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Execute Craft", 40)
            UE_COPY_PROPERTY_CUSTOM(IsHighQuality, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(CreateNum, int32, 0x24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RecipeID, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InMaterialList, TArray<FString>, 0x10)
        }
        bool IsCreatableRecipe(FString& RecipeID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:IsCreatableRecipe", 17)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void GetItemName(FString& ID, FString& Retrun)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:GetItemName", 32)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Retrun, FString, 0x10)
        }
        void InitCraftBase()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Init Craft Base", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnExecuteDialogEnd(int32 Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:OnExecuteDialogEnd", 4)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnResultDialogEnd(FString& ItemId, int32 Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:OnResultDialogEnd", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void StartSelectRecipe()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:StartSelectRecipe", 0)
            UE_CALL_FUNCTION()
        }
        void ChangeSortMode(FString& SortMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:ChangeSortMode", 16)
            UE_COPY_PROPERTY_CUSTOM(SortMode, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnExecuteDialogOpen(FString& RecipeID, FString& Mode, TArray<bool>& IsHighQualityList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:OnExecuteDialogOpen", 48)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mode, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsHighQualityList, TArray<bool>, 0x20)
        }
        void OnExecuteDialogCancel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:OnExecuteDialogCancel", 0)
            UE_CALL_FUNCTION()
        }
        void OnSelectDecid(bool IsCreatable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:OnSelectDecid", 1)
            UE_COPY_PROPERTY_CUSTOM(IsCreatable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSelectMaterials(bool bDisableA)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:OnSelectMaterials", 1)
            UE_COPY_PROPERTY_CUSTOM(bDisableA, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndFadeOutAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:End Fade Out Anim", 0)
            UE_CALL_FUNCTION()
        }
        void EndFadeInAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:EndFadeInAnim", 0)
            UE_CALL_FUNCTION()
        }
        void OpenDropInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:OpenDropInfo", 0)
            UE_CALL_FUNCTION()
        }
        void EndDropInfo2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:EndDropInfo2", 0)
            UE_CALL_FUNCTION()
        }
        void EndDropInfo1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:EndDropInfo1", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuYPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:InputActionMenuYPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_CraftBase(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:ExecuteUbergraph_WBP_CraftBase", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndWidgetDispatcher__DelegateSignature(bool bExec)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftBase.WBP_CraftBase_C:EndWidgetDispatcher__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(bExec, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
