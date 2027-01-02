#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShopItem.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UImage;
    class UObject;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x3C8 (unaligned: 0x3C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ShopSelectDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_Close{}; // 0x300
        UWidgetAnimation* Animation_Open{}; // 0x308
        UHorizontalBox* HorizontalBox_Stock{}; // 0x310
        UImage* Image_ArrowL{}; // 0x318
        UImage* Image_ArrowR{}; // 0x320
        UImage* Image_Category{}; // 0x328
        UTextBlock* TextBlock_Name{}; // 0x330
        UTextBlock* TextBlock_SelectNum{}; // 0x338
        UTextBlock* TextBlock_StockNum{}; // 0x340
        UTextBlock* TextBlock_SumNum{}; // 0x348
        FShopItem ShopItem{}; // 0x350
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x380
        FString ShopID{}; // 0x390
        int64 Money{}; // 0x3A0
        int32 ItemNum{}; // 0x3A8
        int32 ItemMax{}; // 0x3AC
        int32 PriceSum{}; // 0x3B0
        FLinearColor ArrowGrayOutColor{}; // 0x3B4
        int32 SelectNum{}; // 0x3C4

        // Functions.
        void SetItemNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Set Item Num", 0)
            UE_CALL_FUNCTION()
        }
        void SetAccItemMax()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Set Acc Item Max", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemItemMax()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Set Item Item Max", 0)
            UE_CALL_FUNCTION()
        }
        void SetMoneyItemMax()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Set Money Item Max", 0)
            UE_CALL_FUNCTION()
        }
        void GetMaxStock(FString& InId, int32& MaxStock)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Get Max Stock", 20)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxStock, int32, 0x10)
        }
        void ActionAddItemNum(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Action Add Item Num", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddItemNum(int32 Add, bool& IsChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Add Item Num", 5)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChange, bool, 0x4)
        }
        FString GetItemName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Get Item Name", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void SetupPriceSum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Setup Price Sum", 0)
            UE_CALL_FUNCTION()
        }
        void SetupStockNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Setup Stock Num", 0)
            UE_CALL_FUNCTION()
        }
        void SetupSelectArrow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Setup Select Arrow", 0)
            UE_CALL_FUNCTION()
        }
        void SetupItemNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Setup Item Num", 0)
            UE_CALL_FUNCTION()
        }
        void SetupItemName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Setup Item Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Setup Category Icon", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_9BDD4A784F6BDF7336B3FE91363D2DBC(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:OnLoaded_9BDD4A784F6BDF7336B3FE91363D2DBC", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Event Load Image", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationOpen()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Event Animation Open", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationClose(int32 SelectNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:Event Animation Close", 4)
            UE_COPY_PROPERTY_CUSTOM(SelectNum, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ShopSelectDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:ExecuteUbergraph_WBP_ShopSelectDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature(int32 SelectNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_ShopSelectDialog.WBP_ShopSelectDialog_C:EventDispatcher_End__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(SelectNum, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
