#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdItem.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTextBlock;
    class UVerticalBox;

    // Super Size: 0x2F8
    // Size: 0x498 (unaligned: 0x498, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ImportantItemInfo_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_Category{}; // 0x300
        UImage* Image_Item{}; // 0x308
        UImage* Image_Line{}; // 0x310
        UTextBlock* TextBlock_Explanation{}; // 0x318
        UTextBlock* TextBlock_Flavor{}; // 0x320
        UTextBlock* TextBlock_Name{}; // 0x328
        UVerticalBox* VerticalBox_Text{}; // 0x330
        FMdItem MdItem{}; // 0x338
        bool bBusyLoading{}; // 0x468
        uint8 padding_1[0x7]{}; // 0x469
        TSoftObjectPtr<UObject> LoadImageAsset{}; // 0x470

        // Functions.
        void SetFlavor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemInfo.WBP_ImportantItemInfo_C:Set Flavor", 0)
            UE_CALL_FUNCTION()
        }
        void SetExplanation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemInfo.WBP_ImportantItemInfo_C:Set Explanation", 0)
            UE_CALL_FUNCTION()
        }
        void SetTitle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemInfo.WBP_ImportantItemInfo_C:SetTitle", 0)
            UE_CALL_FUNCTION()
        }
        void SetupItemInfo(FMdItem MdItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemInfo.WBP_ImportantItemInfo_C:Setup Item Info", 304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.ID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.Category, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.SubCategory, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MdItem.EncycCategory, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, MdItem.bFlagItem, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MdItem.Rare, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.BaseID, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MdItem.SortID, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MdItem.Price, 0x0, 0x54)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MdItem.Sell, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, MdItem.bAvailableAreaFarm, 0x0, 0x5C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, MdItem.bAvailableAreaField, 0x0, 0x5D)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, MdItem.bAvailableAreaBattle, 0x0, 0x5E)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MdItem.BackpackStack, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MdItem.MaxStack, 0x0, 0x64)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MdItem.AddStomach, 0x0, 0x68)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MdItem.DigestionTime, 0x0, 0x6C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.CharStatusEffectID1, 0x0, 0x70)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.CharStatusEffectID2, 0x0, 0x80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.CharStatusEffectID3, 0x0, 0x90)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.CharStatusEffectID4, 0x0, 0xA0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.CharStatusEffectID5, 0x0, 0xB0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.CharStatusEffectID6, 0x0, 0xC0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.CharStatusEffectID7, 0x0, 0xD0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.CharStatusEffectID8, 0x0, 0xE0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, MdItem.bBullet, 0x0, 0xF0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MdItem.AnimationType, 0x0, 0xF4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, MdItem.Param1Num, 0x0, 0xF8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.Param1Str, 0x0, 0x100)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.PathIconS, 0x0, 0x110)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, MdItem.PathIconL, 0x0, 0x120)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_85F3148A476AB78700BBB1ACE61CA1BE(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemInfo.WBP_ImportantItemInfo_C:OnLoaded_85F3148A476AB78700BBB1ACE61CA1BE", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_148516064B0554F583C2A286AE759B2C(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemInfo.WBP_ImportantItemInfo_C:OnLoaded_148516064B0554F583C2A286AE759B2C", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventSetItemIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemInfo.WBP_ImportantItemInfo_C:Event Set Item Icon", 0)
            UE_CALL_FUNCTION()
        }
        void EventSetCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemInfo.WBP_ImportantItemInfo_C:Event Set Category Icon", 0)
            UE_CALL_FUNCTION()
        }
        void LoadImage(TSoftObjectPtr<UObject> Asset)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemInfo.WBP_ImportantItemInfo_C:LoadImage", 40)
            UE_COPY_PROPERTY_CUSTOM(Asset, TSoftObjectPtr<UObject>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ImportantItemInfo(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemInfo.WBP_ImportantItemInfo_C:ExecuteUbergraph_WBP_ImportantItemInfo", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
