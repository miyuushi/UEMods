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
    // Size: 0x338 (unaligned: 0x336, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ReformIngredientItem_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_Item{}; // 0x300
        UTextBlock* TextBlock_Name{}; // 0x308
        UTextBlock* TextBlock_Num{}; // 0x310
        FString ItemId{}; // 0x318
        int32 NeedNum{}; // 0x328
        int32 ItemNum{}; // 0x32C
        int32 StorageItemNum{}; // 0x330
        bool IsOk{}; // 0x334
        bool IsGeted{}; // 0x335

        // Functions.
        bool IsGrayOutIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformIngredientItem.WBP_ReformIngredientItem_C:Is Gray Out Icon", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsGetedItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformIngredientItem.WBP_ReformIngredientItem_C:Is Geted Item", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetupItemIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformIngredientItem.WBP_ReformIngredientItem_C:Setup Item Icon", 0)
            UE_CALL_FUNCTION()
        }
        void SetupItemName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformIngredientItem.WBP_ReformIngredientItem_C:Setup Item Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformIngredientItem.WBP_ReformIngredientItem_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void SetupItemNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformIngredientItem.WBP_ReformIngredientItem_C:Setup Item Num", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformIngredientItem.WBP_ReformIngredientItem_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_3FB36ECA41831C4980E067A93A971545(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformIngredientItem.WBP_ReformIngredientItem_C:OnLoaded_3FB36ECA41831C4980E067A93A971545", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadTexture(UImage* Image, FString& Path)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformIngredientItem.WBP_ReformIngredientItem_C:Event LoadTexture", 24)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformIngredientItem.WBP_ReformIngredientItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ReformIngredientItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformIngredientItem.WBP_ReformIngredientItem_C:ExecuteUbergraph_WBP_ReformIngredientItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
