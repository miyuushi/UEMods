#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/UiResources/Reform/EReformUICategory/EReformUICategory.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UWBP_DropInfo_C;
    class UWBP_ReformCategorySelect_C;
    class UWBP_ReformConfirmDialog_C;
    class UWBP_ReformMenuList_C;
    class UWBP_ReformMessageDialog_C;
    class UWBP_ReformRecipeInfo_C;
    class UWBP_ReformResultDialog_C;
    class UWBP_ShopFrame_C;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x398 (unaligned: 0x394, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_Reform_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_FO{}; // 0x300
        UWidgetAnimation* Animation_FI{}; // 0x308
        UCanvasPanel* CanvasPanel_Dialog{}; // 0x310
        UWBP_DropInfo_C* WBP_DropInfo{}; // 0x318
        UWBP_ReformCategorySelect_C* WBP_ReformCategorySelect{}; // 0x320
        UWBP_ReformMenuList_C* WBP_ReformMenuList{}; // 0x328
        UWBP_ReformMessageDialog_C* WBP_ReformMessageDialog{}; // 0x330
        UWBP_ReformRecipeInfo_C* WBP_ReformRecipeInfo{}; // 0x338
        UWBP_ShopFrame_C* WBP_ShopFrame{}; // 0x340
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x348
        FString PauseId{}; // 0x358
        FString RecipeID{}; // 0x368
        TEnumAsByte<EReformUICategory::Type> Category{}; // 0x378
        uint8 padding_1[0x7]{}; // 0x379
        TArray<FString> RecipeIDArray{}; // 0x380
        int32 MenuIndex{}; // 0x390

        // Functions.
        bool IsEmptyList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Is Empty List", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsExistIngredientItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Is Exist Ingredient Items", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ActionNoItemDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Action No Item Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void ActionMessageDialog(FText Message)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Action Message Dialog", 24)
            UE_COPY_PROPERTY_CUSTOM(Message, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionConfirmDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Action Confirm Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void ActionResultDialog(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Action Result Dialog", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionDropInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Action Drop Info", 0)
            UE_CALL_FUNCTION()
        }
        void ActionReturnDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Action Return Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void ActionAddMenuIndex(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Action Add Menu Index", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionResultDialogEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Action Result Dialog End", 0)
            UE_CALL_FUNCTION()
        }
        void ActionConfirmDialogEnd(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Action Confirm Dialog End", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionDecide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Action Decide", 0)
            UE_CALL_FUNCTION()
        }
        void ActionCancel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Action Cancel", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateMoney()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Update Money", 0)
            UE_CALL_FUNCTION()
        }
        void IsEnableBuy(bool& bEnableBuy)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Is Enable Buy", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnableBuy, bool, 0x0)
        }
        void AddChildtoFullCanvas(UCanvasPanel* Parent, UWidget* Content)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Add Child to Full Canvas", 16)
            UE_COPY_PROPERTY_CUSTOM(Parent, UCanvasPanel*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Content, UWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddMenuIndex(int32 Add, bool& IsChanged, int32& Index, FString& RecipeID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Add Menu Index", 32)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChanged, bool, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Index, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(RecipeID, FString, 0x10)
        }
        void SetupRecipeIDArray(TArray<FString>& RecipeIDArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Setup Recipe IDArray", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RecipeIDArray, TArray<FString>, 0x0)
        }
        void AddCategory(int32 Add, bool& IsChanged, TEnumAsByte<EReformUICategory::Type>& Category)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Add Category", 6)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChanged, bool, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Category, TEnumAsByte<EReformUICategory::Type>, 0x5)
        }
        void SetPause(bool IsPaused)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Set Pause", 1)
            UE_COPY_PROPERTY_CUSTOM(IsPaused, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Setup Footer", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventConfirmDialogEnd(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Event Confirm Dialog End", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventResultDialogEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Event Result Dialog End", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindConfirmDialogEnd(UWBP_ReformConfirmDialog_C* Dialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Event Bind Confirm Dialog End", 8)
            UE_COPY_PROPERTY_CUSTOM(Dialog, UWBP_ReformConfirmDialog_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventBindResultDialogEnd(UWBP_ReformResultDialog_C* Dialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Event Bind Result Dialog End", 8)
            UE_COPY_PROPERTY_CUSTOM(Dialog, UWBP_ReformResultDialog_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventBindDropInfoEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Event Bind Drop Info End", 0)
            UE_CALL_FUNCTION()
        }
        void EventDropInfoEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Event Drop Info End", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuYPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:InputActionMenuYPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventBindMessageDialogEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Event Bind Message Dialog End", 0)
            UE_CALL_FUNCTION()
        }
        void EventMessageDialogEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Event Message Dialog End", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationFI()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Event Animation FI", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationFO()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:Event Animation FO", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_Reform(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:ExecuteUbergraph_WBP_Reform", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Reform/WBP_Reform.WBP_Reform_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
