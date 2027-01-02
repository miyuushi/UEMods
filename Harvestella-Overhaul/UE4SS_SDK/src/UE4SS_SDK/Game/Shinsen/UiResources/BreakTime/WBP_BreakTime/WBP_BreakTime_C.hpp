#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/Item.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UShinsenGameInstance;
    class UTextBlock;
    class UTileView;
    class UWBP_BreakTimeItemInfo_C;
    class UWBP_ButtonAndTextItem_C;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x428 (unaligned: 0x421, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_BreakTime_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Close{}; // 0x300
        UWidgetAnimation* Open{}; // 0x308
        UWBP_ButtonAndTextItem_C* FooterTextItem1{}; // 0x310
        UWBP_ButtonAndTextItem_C* FooterTextItem2{}; // 0x318
        UImage* ItemCursor{}; // 0x320
        UImage* ItemCursorSub{}; // 0x328
        UTextBlock* TextBlock_Breaktime_Info{}; // 0x330
        UTextBlock* TextBlock_ListEmpty{}; // 0x338
        UTextBlock* TextBlock_Title{}; // 0x340
        UTileView* TileView_Item{}; // 0x348
        UWBP_BreakTimeItemInfo_C* WBP_BreakTimeItemInfo{}; // 0x350
        FString PauseId{}; // 0x358
        int32 Index{}; // 0x368
        int32 IndexSub{}; // 0x36C
        int32 ItemMax{}; // 0x370
        uint8 padding_1[0x4]{}; // 0x374
        FMulticastScriptDelegate OnMenuLeft{}; // 0x378
        FMulticastScriptDelegate OnMenuRight{}; // 0x388
        FMulticastScriptDelegate OnMenuUp{}; // 0x398
        FMulticastScriptDelegate OnMenuDown{}; // 0x3A8
        FMulticastScriptDelegate OnMenuDecide{}; // 0x3B8
        FMulticastScriptDelegate OnMenuCancel{}; // 0x3C8
        int32 DialogIndex{}; // 0x3D8
        int32 TempNum{}; // 0x3DC
        FVector2D TargetCursorPos{}; // 0x3E0
        FMulticastScriptDelegate OnMenuFaceButtonTop{}; // 0x3E8
        FVector2D TargetDialogCursorPos{}; // 0x3F8
        TArray<FItem> ItemList{}; // 0x400
        TArray<int32> ItemSlotIndexList{}; // 0x410
        bool bExecute{}; // 0x420

        // Functions.
        void UpdateDecideFooterItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:UpdateDecideFooterItem", 0)
            UE_CALL_FUNCTION()
        }
        void CheckBreakTimeScript(FString& BreakTimeID, FString& ItemId, bool& Play)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:CheckBreakTimeScript", 33)
            UE_COPY_PROPERTY_CUSTOM(BreakTimeID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Play, bool, 0x20)
        }
        void SetResult()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:SetResult", 0)
            UE_CALL_FUNCTION()
        }
        void PlayBreakTimeScript(FString& ItemId, int32 BackpackIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:PlayBreakTimeScript", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BackpackIndex, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void CloseWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:CloseWidget", 0)
            UE_CALL_FUNCTION()
        }
        void SetPause(bool IsPaused)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:SetPause", 1)
            UE_COPY_PROPERTY_CUSTOM(IsPaused, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetDishItems(UShinsenGameInstance* Instance, TArray<FItem>& Items, TArray<int32>& SlotIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:GetDishItems", 40)
            UE_COPY_PROPERTY_CUSTOM(Instance, UShinsenGameInstance*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Items, TArray<FItem>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SlotIndex, TArray<int32>, 0x18)
        }
        void MoveCursor(UWidget* Widget, FVector2D TargetPos, float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:MoveCursor", 20)
            UE_COPY_PROPERTY_CUSTOM(Widget, UWidget*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetPos.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetPos.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetDefaultFooterItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:SetDefaultFooterItem", 0)
            UE_CALL_FUNCTION()
        }
        void InitItemList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:InitItemList", 0)
            UE_CALL_FUNCTION()
        }
        void UnbindAllButtonEvents()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:UnbindAllButtonEvents", 0)
            UE_CALL_FUNCTION()
        }
        bool IsValidItem(FItem& Item, FString& ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:IsValidItem", 41)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Item, FItem, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void WidgetAnimationEvt_Open_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:WidgetAnimationEvt_Open_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Close_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:WidgetAnimationEvt_Close_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void MainMenuLeft(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:MainMenuLeft", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MainMenuRight(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:MainMenuRight", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MainMenuUp(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:MainMenuUp", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MainMenuDown(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:MainMenuDown", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupMainMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:SetupMainMenu", 0)
            UE_CALL_FUNCTION()
        }
        void MainMenuDecide(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:MainMenuDecide", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void MainMenuCancel(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:MainMenuCancel", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupItemInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:SetupItemInfo", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_BreakTime(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:ExecuteUbergraph_WBP_BreakTime", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuFaceButtonTop__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:OnMenuFaceButtonTop__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuCancel__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:OnMenuCancel__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuDecide__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:OnMenuDecide__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuDown__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:OnMenuDown__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuUp__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:OnMenuUp__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuRight__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:OnMenuRight__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuLeft__DelegateSignature(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTime.WBP_BreakTime_C:OnMenuLeft__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
