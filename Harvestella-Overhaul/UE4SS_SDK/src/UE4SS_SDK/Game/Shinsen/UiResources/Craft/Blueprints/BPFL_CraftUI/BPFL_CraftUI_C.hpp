#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBPFL_CraftUI_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetHQItemIDNum(FString& BaseItemID, UObject* __WorldContext, FString& HqItemID, int32& HQItemNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/BPFL_CraftUI.BPFL_CraftUI_C:Get HQ Item ID Num", 44)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Craft/Blueprints/BPFL_CraftUI.Default__BPFL_CraftUI_C")
            UE_COPY_PROPERTY_CUSTOM(BaseItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HqItemID, FString, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(HQItemNum, int32, 0x28)
        }
        static int32 GetItemsNumRuckandStorage(FString& ItemID, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/BPFL_CraftUI.BPFL_CraftUI_C:Get Items Num Ruck and Storage ", 28)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Craft/Blueprints/BPFL_CraftUI.Default__BPFL_CraftUI_C")
            UE_COPY_PROPERTY_CUSTOM(ItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x18)
        }
        static bool IsEnoughTotalQuality(TArray<bool>& IsHQ_MaterialArray, FString& RecipeID, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/BPFL_CraftUI.BPFL_CraftUI_C:Is Enough Total Quality", 41)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Craft/Blueprints/BPFL_CraftUI.Default__BPFL_CraftUI_C")
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsHQ_MaterialArray, TArray<bool>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool HasExperienceMakeRecipe(FString& RecipeID, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/BPFL_CraftUI.BPFL_CraftUI_C:HasExperienceMakeRecipe", 25)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Craft/Blueprints/BPFL_CraftUI.Default__BPFL_CraftUI_C")
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static void GetCategoryIconTexturePath(FString& ItemId, bool IsExperience, UObject* __WorldContext, TSoftObjectPtr<UObject>& TextPath)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/BPFL_CraftUI.BPFL_CraftUI_C:Get Category Icon Texture Path", 72)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Craft/Blueprints/BPFL_CraftUI.Default__BPFL_CraftUI_C")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsExperience, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TextPath, TSoftObjectPtr<UObject>, 0x20)
        }
        static void IsValidCompleteTime(int32 CreateNum, FString& RecipeID, UObject* __WorldContext, bool& Return)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/BPFL_CraftUI.BPFL_CraftUI_C:IsValidCompleteTime", 33)
            UE_SET_STATIC_SELF("/Game/Shinsen/UiResources/Craft/Blueprints/BPFL_CraftUI.Default__BPFL_CraftUI_C")
            UE_COPY_PROPERTY_CUSTOM(CreateNum, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, bool, 0x20)
        }
    };


}
