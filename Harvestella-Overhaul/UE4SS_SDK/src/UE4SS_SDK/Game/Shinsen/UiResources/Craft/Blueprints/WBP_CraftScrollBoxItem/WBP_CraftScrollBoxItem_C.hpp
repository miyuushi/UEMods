#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x2B0 (unaligned: 0x2AD, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_CraftScrollBoxItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_CategoryIcon{}; // 0x268
        UImage* Image_ListBG{}; // 0x270
        UImage* Image_ListCursorBG{}; // 0x278
        UTextBlock* Text_ItemName{}; // 0x280
        FString RecipeID{}; // 0x288
        FString ItemId{}; // 0x298
        int32 SlotIndex{}; // 0x2A8
        bool IsCreatable{}; // 0x2AC

        // Functions.
        void GetItemName(FString& ID, FString& Return)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftScrollBoxItem.WBP_CraftScrollBoxItem_C:GetItemName", 32)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, FString, 0x10)
        }
        void OnLoaded_D9BABC004C59546299267EBEBD7FBBBF(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftScrollBoxItem.WBP_CraftScrollBoxItem_C:OnLoaded_D9BABC004C59546299267EBEBD7FBBBF", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftScrollBoxItem.WBP_CraftScrollBoxItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SelectThis()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftScrollBoxItem.WBP_CraftScrollBoxItem_C:Select This", 0)
            UE_CALL_FUNCTION()
        }
        void DeselectThis()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftScrollBoxItem.WBP_CraftScrollBoxItem_C:Deselect This", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateStatus(bool IsCreatable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftScrollBoxItem.WBP_CraftScrollBoxItem_C:UpdateStatus", 1)
            UE_COPY_PROPERTY_CUSTOM(IsCreatable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftScrollBoxItem.WBP_CraftScrollBoxItem_C:SetCategoryIcon", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_CraftScrollBoxItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Craft/Blueprints/WBP_CraftScrollBoxItem.WBP_CraftScrollBoxItem_C:ExecuteUbergraph_WBP_CraftScrollBoxItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
