#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UPanelWidget;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x390 (unaligned: 0x390, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ReformRecipeInfo_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        UCanvasPanel* CanvasPanel_CategoryIcon{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Ingredient1{}; // 0x300
        UCanvasPanel* CanvasPanel_Ingredient2{}; // 0x308
        UCanvasPanel* CanvasPanel_Ingredient3{}; // 0x310
        UCanvasPanel* CanvasPanel_Ingredient4{}; // 0x318
        UCanvasPanel* CanvasPanel_Ingredient5{}; // 0x320
        UImage* Image_Category{}; // 0x328
        UTextBlock* TextBlock_Explanation{}; // 0x330
        UTextBlock* TextBlock_Flavor{}; // 0x338
        UTextBlock* TextBlock_Name{}; // 0x340
        UTextBlock* TextBlock_PeriodNum{}; // 0x348
        FString RecipeID{}; // 0x350
        FString ItemId{}; // 0x360
        TArray<FString> IngredientItems{}; // 0x370
        TArray<int32> IngredientNums{}; // 0x380

        // Functions.
        void SetupCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformRecipeInfo.WBP_ReformRecipeInfo_C:Setup Category Icon", 0)
            UE_CALL_FUNCTION()
        }
        void AddIngredientParam(FString& ItemId, int32 ItemNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformRecipeInfo.WBP_ReformRecipeInfo_C:Add Ingredient Param", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemNum, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void FuncGetIngredientItems(TArray<FString>& Items)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformRecipeInfo.WBP_ReformRecipeInfo_C:Func Get Ingredient Items", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Items, TArray<FString>, 0x0)
        }
        void AddIngredientItem(FString& ItemId, int32 NeedNum, UPanelWidget* Widget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformRecipeInfo.WBP_ReformRecipeInfo_C:Add Ingredient Item", 32)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NeedNum, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Widget, UPanelWidget*, 0x18)
            UE_CALL_FUNCTION()
        }
        void ClearIngredientItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformRecipeInfo.WBP_ReformRecipeInfo_C:Clear Ingredient Item", 0)
            UE_CALL_FUNCTION()
        }
        void SetupIngredientItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformRecipeInfo.WBP_ReformRecipeInfo_C:Setup Ingredient Item", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPriod()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformRecipeInfo.WBP_ReformRecipeInfo_C:Setup Priod", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFlavor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformRecipeInfo.WBP_ReformRecipeInfo_C:Setup Flavor", 0)
            UE_CALL_FUNCTION()
        }
        void SetupExplanation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformRecipeInfo.WBP_ReformRecipeInfo_C:Setup Explanation", 0)
            UE_CALL_FUNCTION()
        }
        void SetupTitle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformRecipeInfo.WBP_ReformRecipeInfo_C:Setup Title", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformRecipeInfo.WBP_ReformRecipeInfo_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& RecipeID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformRecipeInfo.WBP_ReformRecipeInfo_C:Func Setup", 16)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
