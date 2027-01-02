#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShopItemType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShopItem.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UTextBlock;
    class UWidget;

    // Super Size: 0x2F8
    // Size: 0x458 (unaligned: 0x451, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ShopItemInfo_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        UCanvasPanel* CanvasPanel_CategoryIcon{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Effect{}; // 0x300
        UCanvasPanel* CanvasPanel_Effect1{}; // 0x308
        UCanvasPanel* CanvasPanel_Effect2{}; // 0x310
        UCanvasPanel* CanvasPanel_Effect3{}; // 0x318
        UCanvasPanel* CanvasPanel_Effect4{}; // 0x320
        UCanvasPanel* CanvasPanel_ItemImage{}; // 0x328
        UCanvasPanel* CanvasPanel_LiveStock{}; // 0x330
        UCanvasPanel* CanvasPanel_Name{}; // 0x338
        UCanvasPanel* CanvasPanel_Ruck{}; // 0x340
        UCanvasPanel* CanvasPanel_Stock{}; // 0x348
        UCanvasPanel* CanvasPanel_Stomach{}; // 0x350
        UCanvasPanel* CanvasPanel_WareHouse{}; // 0x358
        UImage* Image_CategoryIcon{}; // 0x360
        UImage* Image_Item{}; // 0x368
        UTextBlock* TextBlock_Effect1Name{}; // 0x370
        UTextBlock* TextBlock_Effect1Num{}; // 0x378
        UTextBlock* TextBlock_Effect1Rank{}; // 0x380
        UTextBlock* TextBlock_Effect2Name{}; // 0x388
        UTextBlock* TextBlock_Effect2Num{}; // 0x390
        UTextBlock* TextBlock_Effect2Rank{}; // 0x398
        UTextBlock* TextBlock_Effect3Name{}; // 0x3A0
        UTextBlock* TextBlock_Effect3Num{}; // 0x3A8
        UTextBlock* TextBlock_Effect3Rank{}; // 0x3B0
        UTextBlock* TextBlock_Effect4Name{}; // 0x3B8
        UTextBlock* TextBlock_Effect4Num{}; // 0x3C0
        UTextBlock* TextBlock_Effect4Rank{}; // 0x3C8
        UTextBlock* TextBlock_Explanation{}; // 0x3D0
        UTextBlock* TextBlock_Flavor{}; // 0x3D8
        UTextBlock* TextBlock_LiveStock{}; // 0x3E0
        UTextBlock* TextBlock_Name{}; // 0x3E8
        UTextBlock* TextBlock_Ruck{}; // 0x3F0
        UTextBlock* TextBlock_StockNum{}; // 0x3F8
        UTextBlock* TextBlock_StomachNum{}; // 0x400
        UTextBlock* TextBlock_WareHouse{}; // 0x408
        FShopItem ShopItem{}; // 0x410
        FString ItemId{}; // 0x440
        EShopItemType ItemType{}; // 0x450

        // Functions.
        void SetupEffectVisibility(int32 Size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Effect Visibility", 4)
            UE_COPY_PROPERTY_CUSTOM(Size, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetMaxStock(FString& InId, int32& MaxStock)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Get Max Stock", 20)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxStock, int32, 0x10)
        }
        UTextBlock* GetEffectRankWidget(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Get Effect Rank Widget", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextBlock*, 0x8)
        }
        UTextBlock* GetEffectNumWidget(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Get Effect Num Widget", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextBlock*, 0x8)
        }
        UTextBlock* GetEffectNameWidget(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Get Effect Name Widget", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextBlock*, 0x8)
        }
        void SetupEffect(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Effect", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupItemImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Item Image", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Category Icon", 0)
            UE_CALL_FUNCTION()
        }
        FText GetLimitNumText(int32 Num, int32 LimitNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Get Limit Num Text", 32)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LimitNum, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        FString GetItemName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Get Item Name", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void SetupAccessoryVisibility(UWidget* Widget, EShopItemType& ItemType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Accessory Visibility", 9)
            UE_COPY_PROPERTY_CUSTOM(Widget, UWidget*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemType, EShopItemType, 0x8)
        }
        void SetupRuckItemVisibility(UWidget* Widget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Ruck Item Visibility", 8)
            UE_COPY_PROPERTY_CUSTOM(Widget, UWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupItemVisibility(UWidget* Widget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Item Visibility", 8)
            UE_COPY_PROPERTY_CUSTOM(Widget, UWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupAccessoryEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Accessory Effect", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFlavor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Flavor", 0)
            UE_CALL_FUNCTION()
        }
        void SetupExplanation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Explanation", 0)
            UE_CALL_FUNCTION()
        }
        void SetupStomach()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Stomach", 0)
            UE_CALL_FUNCTION()
        }
        void SetupLiveStockNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Live Stock Num", 0)
            UE_CALL_FUNCTION()
        }
        void SetupWareHouseNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Ware House Num", 0)
            UE_CALL_FUNCTION()
        }
        void SetupRuckNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Ruck Num", 0)
            UE_CALL_FUNCTION()
        }
        void SetupStockNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Stock Num", 0)
            UE_CALL_FUNCTION()
        }
        void SetupItemName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Item Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam(FShopItem ShopItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Setup Param", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ShopItem.ItemId, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EShopItemType, ShopItem.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ShopItem.Price, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ShopItem.StockID, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ShopItem.Stock, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ShopItem.bPeriod, 0x0, 0x2C)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FShopItem ShopItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopItemInfo.WBP_ShopItemInfo_C:Func Setup", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ShopItem.ItemId, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EShopItemType, ShopItem.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ShopItem.Price, 0x0, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, ShopItem.StockID, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ShopItem.Stock, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ShopItem.bPeriod, 0x0, 0x2C)
            UE_CALL_FUNCTION()
        }
    };


}
