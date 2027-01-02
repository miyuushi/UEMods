#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ShopRecipeResultItem_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_RecipeIcon{}; // 0x300
        UTextBlock* TextBlock_RecipeName{}; // 0x308
        FString RecipeID{}; // 0x310

        // Functions.
        void GetResultItemID(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResultItem.WBP_ShopRecipeResultItem_C:Get Result Item ID", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemId, FString, 0x0)
        }
        void SetupRecipeName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResultItem.WBP_ShopRecipeResultItem_C:Setup Recipe Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetupIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResultItem.WBP_ShopRecipeResultItem_C:Setup Icon", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& RecipeID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResultItem.WBP_ShopRecipeResultItem_C:Func Setup", 16)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_66A253E849DD0922A9441181F18FC5AD(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResultItem.WBP_ShopRecipeResultItem_C:OnLoaded_66A253E849DD0922A9441181F18FC5AD", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResultItem.WBP_ShopRecipeResultItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResultItem.WBP_ShopRecipeResultItem_C:Event Load Image", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ShopRecipeResultItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopRecipeResultItem.WBP_ShopRecipeResultItem_C:ExecuteUbergraph_WBP_ShopRecipeResultItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
