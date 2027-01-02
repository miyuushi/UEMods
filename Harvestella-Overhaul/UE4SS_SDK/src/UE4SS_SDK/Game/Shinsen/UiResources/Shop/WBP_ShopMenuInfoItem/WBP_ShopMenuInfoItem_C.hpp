#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShopItem.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x370 (unaligned: 0x36E, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ShopMenuInfoItem_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_Category{}; // 0x300
        UTextBlock* TextBlock_Money{}; // 0x308
        UTextBlock* TextBlock_Name{}; // 0x310
        FShopItem ShopItem{}; // 0x318
        bool bEnableBuy{}; // 0x348
        uint8 padding_1[0x3]{}; // 0x349
        FLinearColor GrayOutColor{}; // 0x34C
        FLinearColor RedColor{}; // 0x35C
        bool bIsEnoughMoney{}; // 0x36C
        bool bCanAddItem{}; // 0x36D

        // Functions.
        void SetupMoneyColor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Setup Money Color", 0)
            UE_CALL_FUNCTION()
        }
        void SetupNameColor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Setup Name Color", 0)
            UE_CALL_FUNCTION()
        }
        bool CanAddItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Can Add Item", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsEnoughMoney()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Is Enough Money", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString GetItemName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Get Item Name", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void FuncCanAddItem(bool& bCanAddItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Func Can Add Item", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCanAddItem, bool, 0x0)
        }
        void FuncIsEnoughMoney(bool& bIsEnoughMoney)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Func Is Enough Money", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsEnoughMoney, bool, 0x0)
        }
        void FuncIsEnableBuy(bool& IsEnableBuy)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Func Is Enable Buy", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEnableBuy, bool, 0x0)
        }
        void FuncUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Func Update", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Setup Category Icon", 0)
            UE_CALL_FUNCTION()
        }
        void SetupInfoText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Setup Info Text", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_8EAFF86C49C31830C66744965412D928(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:OnLoaded_8EAFF86C49C31830C66744965412D928", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Event Load Image", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ShopMenuInfoItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuInfoItem.WBP_ShopMenuInfoItem_C:ExecuteUbergraph_WBP_ShopMenuInfoItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
