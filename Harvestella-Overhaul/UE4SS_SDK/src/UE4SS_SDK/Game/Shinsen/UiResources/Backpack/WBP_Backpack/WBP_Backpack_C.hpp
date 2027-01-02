#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/Shinsen/Item.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UTextBlock;
    class UTileView;
    class UWBP_ButtonAndTextItem_C;
    class UWBP_ItemInfo_C;
    class UWBP_ItemName_C;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x458 (unaligned: 0x451, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_Backpack_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* ThrowDialogClose{}; // 0x300
        UWidgetAnimation* ThrowDialogOpen{}; // 0x308
        UWidgetAnimation* DialogClose{}; // 0x310
        UWidgetAnimation* DialogOpen{}; // 0x318
        UCanvasPanel* CanvasPanel_Dialog{}; // 0x320
        UCanvasPanel* CanvasPanel_DialogCursor{}; // 0x328
        UCanvasPanel* CanvasPanel_ThrowAwayDialog{}; // 0x330
        UWBP_ButtonAndTextItem_C* FooterTextItem1{}; // 0x338
        UWBP_ButtonAndTextItem_C* FooterTextItem2{}; // 0x340
        UImage* Image_Bg{}; // 0x348
        UImage* Image_Bg_1{}; // 0x350
        UImage* Image_ListCursor{}; // 0x358
        UImage* Image_ListCursorArrow{}; // 0x360
        UImage* ItemCursor{}; // 0x368
        UImage* ItemCursorSub{}; // 0x370
        UTextBlock* Text_Move{}; // 0x378
        UTextBlock* Text_Throw{}; // 0x380
        UTextBlock* Text_Use{}; // 0x388
        UTextBlock* Text_Use_2{}; // 0x390
        UTextBlock* TextThrowItemNum{}; // 0x398
        UWBP_ItemName_C* ThrowItemName{}; // 0x3A0
        UTileView* TileView_Item{}; // 0x3A8
        UWBP_ItemInfo_C* WBP_ItemInfo{}; // 0x3B0
        int32 BackpackIndex{}; // 0x3B8
        int32 BackpackIndexSub{}; // 0x3BC
        int32 ItemMax{}; // 0x3C0
        uint8 padding_1[0x4]{}; // 0x3C4
        FMulticastScriptDelegate OnMenuLeft{}; // 0x3C8
        FMulticastScriptDelegate OnMenuRight{}; // 0x3D8
        FMulticastScriptDelegate OnMenuUp{}; // 0x3E8
        FMulticastScriptDelegate OnMenuDown{}; // 0x3F8
        FMulticastScriptDelegate OnMenuDecide{}; // 0x408
        FMulticastScriptDelegate OnMenuCancel{}; // 0x418
        int32 DialogIndex{}; // 0x428
        int32 TempNum{}; // 0x42C
        FVector2D TargetCursorPos{}; // 0x430
        FMulticastScriptDelegate OnMenuFaceButtonTop{}; // 0x438
        FVector2D TargetDialogCursorPos{}; // 0x448
        bool bIgnoreCloseButton{}; // 0x450

        // Functions.
        void CanChangeCategory(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:CanChangeCategory", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanSkipPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:CanSkipPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanExitPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:CanExitPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void SequenceEvent__ENTRYPOINTWBP_Backpack_4(UCanvasPanel* CanvasPanel_ThrowAwayDialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SequenceEvent__ENTRYPOINTWBP_Backpack_4", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_ThrowAwayDialog, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTWBP_Backpack_3(UCanvasPanel* CanvasPanel_ThrowAwayDialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SequenceEvent__ENTRYPOINTWBP_Backpack_3", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_ThrowAwayDialog, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTWBP_Backpack_2(UCanvasPanel* CanvasPanel_Dialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SequenceEvent__ENTRYPOINTWBP_Backpack_2", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_Dialog, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTWBP_Backpack_1(UCanvasPanel* CanvasPanel_Dialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SequenceEvent__ENTRYPOINTWBP_Backpack_1", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_Dialog, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTWBP_Backpack_0(UCanvasPanel* CanvasPanel_Dialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SequenceEvent__ENTRYPOINTWBP_Backpack_0", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_Dialog, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CanSortItem(bool& Return)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:CanSortItem", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, bool, 0x0)
        }
        void InputDialogMove(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:InputDialogMove", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CanThrowItem(bool& Return)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:CanThrowItem", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, bool, 0x0)
        }
        void MoveCursor(UWidget* Widget, FVector2D TargetPos, float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:MoveCursor", 20)
            UE_COPY_PROPERTY_CUSTOM(Widget, UWidget*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetPos.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetPos.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetDefaultFooterItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SetDefaultFooterItem", 0)
            UE_CALL_FUNCTION()
        }
        void InitBackpackItemList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:InitBackpackItemList", 0)
            UE_CALL_FUNCTION()
        }
        void UnbindAllButtonEvents()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:UnbindAllButtonEvents", 0)
            UE_CALL_FUNCTION()
        }
        bool IsValidItem(FItem& Item, FString& ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:IsValidItem", 41)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Item, FItem, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void InputPauseButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:InputPauseButton", 0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultFooterItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SetDefaultFooterItems", 0)
            UE_CALL_FUNCTION()
        }
        void SetFooterItems(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SetFooterItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void SetFooterItemsDisable(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SetFooterItemsDisable", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void SetupOrderChange()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SetupOrderChange", 0)
            UE_CALL_FUNCTION()
        }
        void OrderChageDecide(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:OrderChageDecide", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OrderChageCancel(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:OrderChageCancel", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequencerEvent_DialogOpenEnd(UCanvasPanel* CanvasPanel_Dialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SequencerEvent_DialogOpenEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_Dialog, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequencerEvent_DialogCloseEnd(UCanvasPanel* CanvasPanel_Dialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SequencerEvent_DialogCloseEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_Dialog, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequencerEvent_ThrowDialogOpenEnd(UCanvasPanel* CanvasPanel_ThrowAwayDialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SequencerEvent_ThrowDialogOpenEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_ThrowAwayDialog, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequencerEvent_ThrowDialogCloseEnd(UCanvasPanel* CanvasPanel_ThrowAwayDialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SequencerEvent_ThrowDialogCloseEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(CanvasPanel_ThrowAwayDialog, UCanvasPanel*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SetupDialog", 0)
            UE_CALL_FUNCTION()
        }
        void DialogUp(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:DialogUp", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DialogDown(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:DialogDown", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DialogCancel(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:DialogCancel", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DialogDecide(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:DialogDecide", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDialogCursorPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SetDialogCursorPosition", 0)
            UE_CALL_FUNCTION()
        }
        void SetupThrowConfirmDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SetupThrowConfirmDialog", 0)
            UE_CALL_FUNCTION()
        }
        void ThrowConfirmDialogDecide(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:ThrowConfirmDialogDecide", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ThrowConfirmDialogCancel(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:ThrowConfirmDialogCancel", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MainMenuLeft(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:MainMenuLeft", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MainMenuRight(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:MainMenuRight", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MainMenuUp(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:MainMenuUp", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MainMenuDown(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:MainMenuDown", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupMainMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SetupMainMenu", 0)
            UE_CALL_FUNCTION()
        }
        void MainMenuDecide(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:MainMenuDecide", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MainMenuFaceButtonTop(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:MainMenuFaceButtonTop", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetEnable(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SetEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupItemInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:SetupItemInfo", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuXPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:InputActionMenuXPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_Backpack(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:ExecuteUbergraph_WBP_Backpack", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuFaceButtonTop__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:OnMenuFaceButtonTop__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuCancel__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:OnMenuCancel__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuDecide__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:OnMenuDecide__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuDown__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:OnMenuDown__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuUp__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:OnMenuUp__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuRight__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:OnMenuRight__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuLeft__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Backpack/WBP_Backpack.WBP_Backpack_C:OnMenuLeft__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
