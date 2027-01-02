#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UWBP_ItemInfo_C;
    class UWBP_PictureBookCategory_C;
    class UWBP_PictureBookInfoEnemy_C;
    class UWBP_PictureBookInfoFish_C;
    class UWBP_PictureBookInfoHarvest_C;
    class UWBP_PictureBookTileItems_C;
    class UWidgetSwitcher;

    // Super Size: 0x2F8
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PictureBook_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWBP_PictureBookInfoEnemy_C* WBP_EnemyInfo{}; // 0x300
        UWBP_PictureBookInfoFish_C* WBP_FishInfo{}; // 0x308
        UWBP_PictureBookInfoHarvest_C* WBP_HarvestInfo{}; // 0x310
        UWBP_ItemInfo_C* WBP_ItemInfo{}; // 0x318
        UWBP_PictureBookCategory_C* WBP_PictureBookCategory{}; // 0x320
        UWBP_PictureBookTileItems_C* WBP_PictureBookItemTile{}; // 0x328
        UWidgetSwitcher* WidgetSwitcher{}; // 0x330

        // Functions.
        void CanChangeCategory(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBook.WBP_PictureBook_C:CanChangeCategory", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanSkipPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBook.WBP_PictureBook_C:CanSkipPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanExitPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBook.WBP_PictureBook_C:CanExitPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void EnableCategorySelect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBook.WBP_PictureBook_C:Enable Category Select", 0)
            UE_CALL_FUNCTION()
        }
        void InputPauseButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBook.WBP_PictureBook_C:InputPauseButton", 0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultFooterItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBook.WBP_PictureBook_C:SetDefaultFooterItems", 0)
            UE_CALL_FUNCTION()
        }
        void SetFooterItems(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBook.WBP_PictureBook_C:SetFooterItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void SetFooterItemsDisable(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBook.WBP_PictureBook_C:SetFooterItemsDisable", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBook.WBP_PictureBook_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemInfo(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBook.WBP_PictureBook_C:SetItemInfo", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnable(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBook.WBP_PictureBook_C:SetEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBook.WBP_PictureBook_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PictureBook(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/PictureBook/WBP_PictureBook.WBP_PictureBook_C:ExecuteUbergraph_WBP_PictureBook", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
