#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdItem.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UWBP_ImportantItemInfo_C;
    class UWBP_ImportantItemList_C;

    // Super Size: 0x2F8
    // Size: 0x460 (unaligned: 0x459, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ImportantItem_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWBP_ImportantItemInfo_C* WBP_ImportantItemInfo{}; // 0x300
        UWBP_ImportantItemList_C* WBP_ImportantItemList{}; // 0x308
        int32 ListIndex{}; // 0x310
        uint8 padding_1[0x4]{}; // 0x314
        FMdItem SelectMdItem{}; // 0x318
        TArray<FMdItem> MdItemArray{}; // 0x448
        bool bSelectDiary{}; // 0x458

        // Functions.
        void CanChangeCategory(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:CanChangeCategory", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanSkipPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:CanSkipPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanExitPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:CanExitPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void GetItemArray(int32 Category, TArray<FMdItem>& MdItemArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:GetItemArray", 24)
            UE_COPY_PROPERTY_CUSTOM(Category, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdItemArray, TArray<FMdItem>, 0x8)
        }
        void AddListIndex(int32 Add, bool& IsChanged, int32& Index, FMdItem& MdItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:AddListIndex", 320)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChanged, bool, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Index, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(MdItem, FMdItem, 0x10)
        }
        void SetupItemArray()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:SetupItemArray", 0)
            UE_CALL_FUNCTION()
        }
        void SetFooterDefault()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:SetFooterDefault", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:UpdateList", 0)
            UE_CALL_FUNCTION()
        }
        void InputPauseButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:InputPauseButton", 0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultFooterItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:SetDefaultFooterItems", 0)
            UE_CALL_FUNCTION()
        }
        void SetFooterItems(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:SetFooterItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void SetFooterItemsDisable(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:SetFooterItemsDisable", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetEnable(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:SetEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ImportantItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItem.WBP_ImportantItem_C:ExecuteUbergraph_WBP_ImportantItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
