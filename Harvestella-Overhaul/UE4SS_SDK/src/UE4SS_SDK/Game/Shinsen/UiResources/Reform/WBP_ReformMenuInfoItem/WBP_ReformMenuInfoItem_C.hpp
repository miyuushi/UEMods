#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdRecipe.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBorder;
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x430 (unaligned: 0x430, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ReformMenuInfoItem_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UBorder* Border_Window{}; // 0x300
        UImage* Image_Category{}; // 0x308
        UTextBlock* TextBlock_Money{}; // 0x310
        UTextBlock* TextBlock_Name{}; // 0x318
        FString RecipeID{}; // 0x320
        FString ItemId{}; // 0x330
        bool bEnable{}; // 0x340
        bool bEnoughMoney{}; // 0x341
        bool bEnoughItem{}; // 0x342
        uint8 padding_1[0x1]{}; // 0x343
        int32 Price{}; // 0x344
        FMdRecipe MdRecipe{}; // 0x348

        // Functions.
        void CheckItemNum(FString& ItemId, int32 NeedNum, bool& IsSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuInfoItem.WBP_ReformMenuInfoItem_C:CheckItemNum", 21)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NeedNum, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsSuccess, bool, 0x14)
        }
        void GetMoney(int64& Money)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuInfoItem.WBP_ReformMenuInfoItem_C:GetMoney", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Money, int64, 0x0)
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuInfoItem.WBP_ReformMenuInfoItem_C:SetupParam", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemColor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuInfoItem.WBP_ReformMenuInfoItem_C:Set Item Color", 0)
            UE_CALL_FUNCTION()
        }
        void FuncIsEnoughItem(bool& IsEnoughItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuInfoItem.WBP_ReformMenuInfoItem_C:Func Is Enough Item", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEnoughItem, bool, 0x0)
        }
        void FuncIsEnoughMoney(bool& IsEnoughMoney)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuInfoItem.WBP_ReformMenuInfoItem_C:Func Is Enough Money", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEnoughMoney, bool, 0x0)
        }
        void Func_Update()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuInfoItem.WBP_ReformMenuInfoItem_C:Func_Update", 0)
            UE_CALL_FUNCTION()
        }
        void SetInfoText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuInfoItem.WBP_ReformMenuInfoItem_C:SetInfoText", 0)
            UE_CALL_FUNCTION()
        }
        void Func_Setup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuInfoItem.WBP_ReformMenuInfoItem_C:Func_Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_F693F07E47A8606D807A10A9277F2308(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuInfoItem.WBP_ReformMenuInfoItem_C:OnLoaded_F693F07E47A8606D807A10A9277F2308", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_SetCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuInfoItem.WBP_ReformMenuInfoItem_C:Event_SetCategoryIcon", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuInfoItem.WBP_ReformMenuInfoItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ReformMenuInfoItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformMenuInfoItem.WBP_ReformMenuInfoItem_C:ExecuteUbergraph_WBP_ReformMenuInfoItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
