#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdItem.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdRecipe.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x598 (unaligned: 0x598, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_ReformConfirmDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_Close{}; // 0x300
        UWidgetAnimation* Animation_Open{}; // 0x308
        UImage* Image_Category{}; // 0x310
        UTextBlock* TextBlock_DaysNum{}; // 0x318
        UTextBlock* TextBlock_Name{}; // 0x320
        UTextBlock* TextBlock_PriceNum{}; // 0x328
        FString RecipeID{}; // 0x330
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x340
        FString ItemId{}; // 0x350
        int32 Price{}; // 0x360
        int32 Days{}; // 0x364
        int64 Money{}; // 0x368
        FMdRecipe MdRecipe{}; // 0x370
        FMdItem MdItem{}; // 0x458
        FString ReturnItemID{}; // 0x588

        // Functions.
        void PayMoney()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:Pay Money", 0)
            UE_CALL_FUNCTION()
        }
        void PayItem(int32 InNum, FString& inString, bool& IsSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:Pay Item", 25)
            UE_COPY_PROPERTY_CUSTOM(InNum, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inString, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsSuccess, bool, 0x18)
        }
        void BuyRecipe()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:Buy Recipe", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:Set Item Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetPriceNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:Set Price Num", 0)
            UE_CALL_FUNCTION()
        }
        void SetDaysNum()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:Set Days Num", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_A80740B5417C626DA509A582B8FD7674(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:OnLoaded_A80740B5417C626DA509A582B8FD7674", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_SetCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:Event_SetCategoryIcon", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationOpen()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:Event Animation Open", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationClose(FString& ReturnItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:Event Animation Close", 16)
            UE_COPY_PROPERTY_CUSTOM(ReturnItemID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_ReformConfirmDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:ExecuteUbergraph_WBP_ReformConfirmDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_ReformConfirmDialog.WBP_ReformConfirmDialog_C:EventDispatcher_End__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
