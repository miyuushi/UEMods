#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShopItem.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UScrollBox;
    class UWBP_ShopMenuInfoItem_C;

    // Super Size: 0x2F8
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ShopMenuList_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Frame{}; // 0x300
        UImage* Image_CursorBG{}; // 0x308
        UImage* Image_CursorFrame{}; // 0x310
        UScrollBox* ScrollBox_BGList{}; // 0x318
        UScrollBox* ScrollBox_InfoList{}; // 0x320
        TArray<FShopItem> ShopItemArray{}; // 0x328
        TArray<UWBP_ShopMenuInfoItem_C*> InfoItemArray{}; // 0x338
        int32 Index{}; // 0x348
        int32 DispIndex{}; // 0x34C

        // Functions.
        float GetCursorPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuList.WBP_ShopMenuList_C:Get Cursor Position", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void FuncUpdateCursor(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuList.WBP_ShopMenuList_C:Func Update Cursor", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuList.WBP_ShopMenuList_C:Setup Cursor", 0)
            UE_CALL_FUNCTION()
        }
        void FuncGetSelectInfoItem(UWBP_ShopMenuInfoItem_C*& InfoItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuList.WBP_ShopMenuList_C:Func Get Select Info Item", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InfoItem, UWBP_ShopMenuInfoItem_C*, 0x0)
        }
        void FuncUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuList.WBP_ShopMenuList_C:Func Update", 0)
            UE_CALL_FUNCTION()
        }
        void SetupList(FShopItem& ShopItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuList.WBP_ShopMenuList_C:Setup List", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ShopItem, FShopItem, 0x0)
        }
        void SetListVisibility(bool& IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuList.WBP_ShopMenuList_C:Set List Visibility", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
        }
        void ClearList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuList.WBP_ShopMenuList_C:Clear List", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetIndex(int32 Index, bool bAnimationScroll, FShopItem& ShopItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuList.WBP_ShopMenuList_C:Func Set Index", 56)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAnimationScroll, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ShopItem, FShopItem, 0x8)
        }
        void FuncSetup(TArray<FShopItem>& ShopItemArray, int32 Index, bool bChanged, FShopItem& ShopItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuList.WBP_ShopMenuList_C:Func Setup", 72)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bChanged, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ShopItemArray, TArray<FShopItem>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ShopItem, FShopItem, 0x18)
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuList.WBP_ShopMenuList_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ShopMenuList(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopMenuList.WBP_ShopMenuList_C:ExecuteUbergraph_WBP_ShopMenuList", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
