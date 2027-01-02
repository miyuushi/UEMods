#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShopUICategory.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShopItem.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UWBP_CharacterCreateInputName_C;
    class UWBP_ShopCategorySelect_C;
    class UWBP_ShopFrame_C;
    class UWBP_ShopItemInfo_C;
    class UWBP_ShopMenuList_C;
    class UWBP_ShopMessageDialog_C;
    class UWBP_ShopRecipeResult_C;
    class UWBP_ShopResultDialog_C;
    class UWBP_ShopSelectDialog_C;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x3F8 (unaligned: 0x3F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_Shop_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_FO{}; // 0x300
        UWidgetAnimation* Animation_FI{}; // 0x308
        UCanvasPanel* CanvasPanel_Dialog{}; // 0x310
        UCanvasPanel* CanvasPanel_NameInputBG{}; // 0x318
        UWBP_ShopCategorySelect_C* WBP_ShopCategorySelect{}; // 0x320
        UWBP_ShopFrame_C* WBP_ShopFrame{}; // 0x328
        UWBP_ShopItemInfo_C* WBP_ShopItemInfo{}; // 0x330
        UWBP_ShopMenuList_C* WBP_ShopMenuList{}; // 0x338
        UWBP_ShopRecipeResult_C* WBP_ShopRecipeResult{}; // 0x340
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x348
        FString PauseId{}; // 0x358
        FString ShopID{}; // 0x368
        FShopItem ShopItem{}; // 0x378
        EShopUICategory Category{}; // 0x3A8
        uint8 padding_1[0x7]{}; // 0x3A9
        TArray<FShopItem> ShopItemArray{}; // 0x3B0
        int32 MenuIndex{}; // 0x3C0
        bool bPetShop{}; // 0x3C4
        uint8 padding_2[0x3]{}; // 0x3C5
        int32 ItemNum{}; // 0x3C8
        uint8 padding_3[0x4]{}; // 0x3CC
        FString DefaultPetName{}; // 0x3D0
        FString PetName{}; // 0x3E0
        UWBP_CharacterCreateInputName_C* NameInput{}; // 0x3F0

        // Functions.
        void CompareItemArray(TArray<FShopItem>& ItemArray1, TArray<FShopItem>& ItemArray2, bool& bChanged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Compare Item Array", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemArray1, TArray<FShopItem>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemArray2, TArray<FShopItem>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bChanged, bool, 0x20)
        }
        void PayItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Pay Item", 0)
            UE_CALL_FUNCTION()
        }
        void AddAccessory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Add Accessory", 0)
            UE_CALL_FUNCTION()
        }
        void AddItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Add Item", 0)
            UE_CALL_FUNCTION()
        }
        void BuySelectItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Buy Select Item", 0)
            UE_CALL_FUNCTION()
        }
        int32 GetInputNameMaxSize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Get Input Name Max Size", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void SetPetName(FText& InText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Set Pet Name", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InText, FText, 0x0)
        }
        bool IsPet()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Is Pet", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsRecipeBook()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Is Recipe Book", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetAccInfoVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Get Acc Info Visibility", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetRuckInfoVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Get Ruck Info Visibility", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void UpdateButtonText(FText AButtonText, FText BButtonText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Update Button Text", 48)
            UE_COPY_PROPERTY_CUSTOM(AButtonText, FText, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BButtonText, FText, 0x18)
            UE_CALL_FUNCTION()
        }
        void UpdateAcc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Update Acc", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateRuck()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Update Ruck", 0)
            UE_CALL_FUNCTION()
        }
        void IsEnoughMoney(bool& bIsEnoughMoney)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Is Enough Money", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsEnoughMoney, bool, 0x0)
        }
        void ActionAddMenuIndex(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Action Add Menu Index", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionAddCategory(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Action Add Category", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionReturn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Action Return", 0)
            UE_CALL_FUNCTION()
        }
        void ActionSetupRecipeResult()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Action Setup Recipe Result", 0)
            UE_CALL_FUNCTION()
        }
        void ActionResultDialogEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Action Result Dialog End", 0)
            UE_CALL_FUNCTION()
        }
        void ActionSetupResultDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Action Setup Result Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void ActionNameInputEnd(bool Committed, FText CommitText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Action Name Input End", 32)
            UE_COPY_PROPERTY_CUSTOM(Committed, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CommitText, FText, 0x8)
            UE_CALL_FUNCTION()
        }
        void ActionSetupNameInput()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Action Setup Name Input", 0)
            UE_CALL_FUNCTION()
        }
        void ActionSelectDialogEnd(int32 ItenNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Action Select Dialog End", 4)
            UE_COPY_PROPERTY_CUSTOM(ItenNum, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionSetupSelectDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Action Setup Select Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void ActionSetupMessageDialog(FText Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Action Setup Message Dialog", 24)
            UE_COPY_PROPERTY_CUSTOM(Text, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionDecidePressed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Action Decide Pressed", 0)
            UE_CALL_FUNCTION()
        }
        void ActionCancelPressed()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Action Cancel Pressed", 0)
            UE_CALL_FUNCTION()
        }
        FText GetTitleText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Get Title Text", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void UpdateMenuList(bool bReset)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Update Menu List", 1)
            UE_COPY_PROPERTY_CUSTOM(bReset, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateMoney()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Update Money", 0)
            UE_CALL_FUNCTION()
        }
        void AddChildtoFullCanvas(UCanvasPanel* Parent, UWidget* Content)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Add Child to Full Canvas", 16)
            UE_COPY_PROPERTY_CUSTOM(Parent, UCanvasPanel*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Content, UWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void AddMenuIndex(int32 Add, bool& IsChanged, int32& Index, FShopItem& ShopItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Add Menu Index", 64)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChanged, bool, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Index, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ShopItem, FShopItem, 0x10)
        }
        void AddCategory(int32 Add, bool& IsChanged, EShopUICategory& Category)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Add Category", 6)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChanged, bool, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Category, EShopUICategory, 0x5)
        }
        void SetupPetshopLayout()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Setup Petshop Layout", 0)
            UE_CALL_FUNCTION()
        }
        void SetupShopItemArray(bool bReset, TArray<FShopItem>& ShopItemArray, bool& bChanged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Setup Shop Item Array", 25)
            UE_COPY_PROPERTY_CUSTOM(bReset, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ShopItemArray, TArray<FShopItem>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bChanged, bool, 0x18)
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void SetPause(bool IsPaused)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Set Pause", 1)
            UE_COPY_PROPERTY_CUSTOM(IsPaused, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventSelectDialogEnd(int32 SelectNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Event Select Dialog End", 4)
            UE_COPY_PROPERTY_CUSTOM(SelectNum, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:InputActionMenuLTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:InputActionMenuRTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventBindSelectDialogEnd(UWBP_ShopSelectDialog_C* SelectDialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Event Bind Select Dialog End", 8)
            UE_COPY_PROPERTY_CUSTOM(SelectDialog, UWBP_ShopSelectDialog_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventResultDialogEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Event Result Dialog End", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindResultDialogEnd(UWBP_ShopResultDialog_C* ShopResultDialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Event Bind Result Dialog End", 8)
            UE_COPY_PROPERTY_CUSTOM(ShopResultDialog, UWBP_ShopResultDialog_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventBindMessageDialogEnd(UWBP_ShopMessageDialog_C* MessageDialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Event Bind Message Dialog End", 8)
            UE_COPY_PROPERTY_CUSTOM(MessageDialog, UWBP_ShopMessageDialog_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventMessageDialogEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Event Message Dialog End", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindRecipeResultEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Event Bind Recipe Result End", 0)
            UE_CALL_FUNCTION()
        }
        void EventRecipeResultEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Event Recipe Result End", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventBindNameInputEnd(UWBP_CharacterCreateInputName_C* NameInput)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Event Bind Name Input End", 8)
            UE_COPY_PROPERTY_CUSTOM(NameInput, UWBP_CharacterCreateInputName_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventNameInputEnd(bool bComitted, FText CommitText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Event Name Input End", 32)
            UE_COPY_PROPERTY_CUSTOM(bComitted, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CommitText, FText, 0x8)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationFI()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Event Animation FI", 0)
            UE_CALL_FUNCTION()
        }
        void EventAnimationFO()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:Event Animation FO", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_Shop(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:ExecuteUbergraph_WBP_Shop", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Shop/WBP_Shop.WBP_Shop_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
