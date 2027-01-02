#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdDropInfo.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UMaterialInstanceDynamic;
    class UObject;
    class UTextBlock;
    class UWBP_CraftItemIcon_C;

    // Super Size: 0x260
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_DropInfoItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_CategoryIcon{}; // 0x268
        UImage* Image_ItemBG{}; // 0x270
        UWBP_CraftItemIcon_C* ItemIcon{}; // 0x278
        UTextBlock* Text_Info1{}; // 0x280
        UTextBlock* Text_Info2{}; // 0x288
        UTextBlock* Text_ItemName{}; // 0x290
        FMdDropInfo DropInfo{}; // 0x298
        FString RegionID{}; // 0x300
        UMaterialInstanceDynamic* ItemImageMaterial{}; // 0x310

        // Functions.
        void SetTextItemName(FString& InputPin)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:Set Text Item Name", 16)
            UE_COPY_PROPERTY_CUSTOM(InputPin, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsMaskedItem(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:Is Masked Item", 17)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void SetTextRegion(FString& RegionID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:Set Text Region", 16)
            UE_COPY_PROPERTY_CUSTOM(RegionID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEmptyText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:Set Empty Text", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:Set Item Icon", 0)
            UE_CALL_FUNCTION()
        }
        void SetDropTextEnemy()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:Set Drop Text Enemy", 0)
            UE_CALL_FUNCTION()
        }
        void SetDropText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:Set Drop Text", 0)
            UE_CALL_FUNCTION()
        }
        bool IsVisitedArea(FString& InRegionId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:Is Visited Area", 17)
            UE_COPY_PROPERTY_CUSTOM(InRegionId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsGetedItem(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:Is Geted Item", 17)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void SetDropInfoEnemy()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:Set Drop Info Enemy", 0)
            UE_CALL_FUNCTION()
        }
        void SetDropInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:Set Drop Info", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_4FEEB65940D8BFAF9661F1BE3446F8D3(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:OnLoaded_4FEEB65940D8BFAF9661F1BE3446F8D3", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetDropItemId(FString& InItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:Set Drop Item Id ", 16)
            UE_COPY_PROPERTY_CUSTOM(InItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_DropInfoItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_DropInfoItem.WBP_DropInfoItem_C:ExecuteUbergraph_WBP_DropInfoItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
