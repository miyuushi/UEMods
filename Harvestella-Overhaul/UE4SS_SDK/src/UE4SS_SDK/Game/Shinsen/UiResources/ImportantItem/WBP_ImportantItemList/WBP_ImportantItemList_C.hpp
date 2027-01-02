#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdItem.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UImage;
    class UScrollBox;
    class UWBP_ImportantItemListItemBG_C;
    class UWBP_ImportantItemListItem_C;

    // Super Size: 0x2F8
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ImportantItemList_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_CursorBG{}; // 0x300
        UImage* Image_CursorFrame{}; // 0x308
        UScrollBox* ScrollBox_BGList{}; // 0x310
        UScrollBox* ScrollBox_ItemList{}; // 0x318
        TArray<FMdItem> MdItemArray{}; // 0x320
        TArray<UWBP_ImportantItemListItemBG_C*> ItemBGArray{}; // 0x330
        TArray<UWBP_ImportantItemListItem_C*> ItemArray{}; // 0x340
        int32 Index{}; // 0x350
        int32 DispIndex{}; // 0x354

        // Functions.
        void SetupList(FMdItem& MdItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemList.WBP_ImportantItemList_C:Setup List", 304)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdItem, FMdItem, 0x0)
        }
        void SetListVisibility(bool& IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemList.WBP_ImportantItemList_C:SetListVisibility", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
        }
        void ClearList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemList.WBP_ImportantItemList_C:ClearList", 0)
            UE_CALL_FUNCTION()
        }
        void Func_SetIndex(int32 Index, FMdItem& MdItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemList.WBP_ImportantItemList_C:Func_SetIndex", 312)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdItem, FMdItem, 0x8)
        }
        void Func_Setup(TArray<FMdItem>& MdItemArray, FMdItem& MdItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemList.WBP_ImportantItemList_C:Func_Setup", 320)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdItemArray, TArray<FMdItem>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MdItem, FMdItem, 0x10)
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemList.WBP_ImportantItemList_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ImportantItemList(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/ImportantItem/WBP_ImportantItemList.WBP_ImportantItemList_C:ExecuteUbergraph_WBP_ImportantItemList", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
