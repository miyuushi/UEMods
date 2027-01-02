#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EAccessoryUICategory.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UScrollBox;
    class UTextBlock;
    class UTexture2D;
    class UWBP_MenuButtonImage_C;
    class UWBP_PartyAccDeleteDialog_C;
    class UWBP_PartyAccInfoItem_C;
    class UWBP_PartyPlayerImage_C;
    class UWBP_PartyPlayerStatus_C;
    class UWidget;

    // Super Size: 0x2F8
    // Size: 0x408 (unaligned: 0x402, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyAccSelect_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Dialog{}; // 0x300
        UCanvasPanel* CanvasPanel_EquipAcc1{}; // 0x308
        UCanvasPanel* CanvasPanel_EquipAcc2{}; // 0x310
        UCanvasPanel* CanvasPanel_Menu{}; // 0x318
        UImage* Image_CategoryCursor{}; // 0x320
        UImage* Image_CategoryCursorBG{}; // 0x328
        UImage* Image_CategoryIcon1{}; // 0x330
        UImage* Image_CategoryIcon2{}; // 0x338
        UImage* Image_CategoryIcon3{}; // 0x340
        UImage* Image_CategoryIcon4{}; // 0x348
        UImage* Image_CategoryIcon5{}; // 0x350
        UImage* Image_CategoryIcon6{}; // 0x358
        UImage* Image_CategoryIcon7{}; // 0x360
        UImage* Image_Cursor{}; // 0x368
        UImage* Image_CursorBG{}; // 0x370
        UScrollBox* ScrollBox_BGList{}; // 0x378
        UScrollBox* ScrollBox_ItemList{}; // 0x380
        UTextBlock* TextBlock_Chest{}; // 0x388
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_ZL{}; // 0x390
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_ZR{}; // 0x398
        UWBP_PartyPlayerImage_C* WBP_PartyPlayerImage{}; // 0x3A0
        UWBP_PartyPlayerStatus_C* WBP_PartyPlayerStatus{}; // 0x3A8
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x3B0
        TArray<FString> EquipAccIDArray{}; // 0x3C0
        int32 EquipAccIndex{}; // 0x3D0
        uint8 padding_1[0x4]{}; // 0x3D4
        FString EquipAccID{}; // 0x3D8
        int32 SelectIndex{}; // 0x3E8
        int32 SelectIndexCount{}; // 0x3EC
        TArray<FString> MenuAccIDArray{}; // 0x3F0
        bool bReverseMenu{}; // 0x400
        EAccessoryUICategory MenuCategory{}; // 0x401

        // Functions.
        void FuncEnablePauseMenu(bool IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Func Enable Pause Menu", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitScrollBox(UScrollBox* ScrollBox)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Init Scroll Box", 8)
            UE_COPY_PROPERTY_CUSTOM(ScrollBox, UScrollBox*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionAddCategory(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Action Add Category", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionReverseMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Action Reverse Menu", 0)
            UE_CALL_FUNCTION()
        }
        void ActionAccDelete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Action Acc Delete", 0)
            UE_CALL_FUNCTION()
        }
        void ActionEventAccDeleteDialogEnd(bool bCancel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Action Event Acc Delete Dialog End", 1)
            UE_COPY_PROPERTY_CUSTOM(bCancel, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionDecide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Action Decide", 0)
            UE_CALL_FUNCTION()
        }
        void ActionAddSelectIndex(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Action Add Select Index", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionCancel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Action Cancel", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCategoryCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Update Category Cursor", 0)
            UE_CALL_FUNCTION()
        }
        void AddCategory(int32 Add, bool& IsChanged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Add Category", 5)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChanged, bool, 0x4)
        }
        void EquipSelectAcc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Equip Select Acc", 0)
            UE_CALL_FUNCTION()
        }
        void SetupAccChest()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Setup Acc Chest", 0)
            UE_CALL_FUNCTION()
        }
        bool IsMenuItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Is Menu Item", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void GetEquipAccID(FString& SelectID, FString& OtherID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Get Equip Acc ID", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SelectID, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OtherID, FString, 0x10)
        }
        FString GetSelectAccID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Get Select Acc ID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void DeleteSelectAcc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Delete Select Acc", 0)
            UE_CALL_FUNCTION()
        }
        void AddChildtoFullCanvas(UCanvasPanel* Parent, UWidget* Content)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Add Child to Full Canvas", 16)
            UE_COPY_PROPERTY_CUSTOM(Parent, UCanvasPanel*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Content, UWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetupEquipAcc()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Setup Equip Acc", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Setup Footer", 0)
            UE_CALL_FUNCTION()
        }
        void IsIndexItemEnable(bool& IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Is Index Item Enable", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
        }
        void GetIndexInfoItem(UWBP_PartyAccInfoItem_C*& InfoItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Get Index Info Item", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InfoItem, UWBP_PartyAccInfoItem_C*, 0x0)
        }
        void GetEquipAccIndex(FString& AccID, int32& Index, bool& IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Get Equip Acc Index", 21)
            UE_COPY_PROPERTY_CUSTOM(AccID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEnable, bool, 0x14)
        }
        float GetCursorPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Get Cursor Position", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void UpdateCursor(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Update Cursor", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Setup Cursor", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateScroll(bool AnimateScroll)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Update Scroll", 1)
            UE_COPY_PROPERTY_CUSTOM(AnimateScroll, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddSelectIndex(int32 Add, bool& IsChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Add Select Index", 5)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChange, bool, 0x4)
        }
        void SetupPlayerStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Setup Player Status", 0)
            UE_CALL_FUNCTION()
        }
        void SetupMenuList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Setup Menu List", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPlayerImage(TArray<UTexture2D*>& Textures)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Setup Player Image", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
        }
        void SetupParam(TArray<FString>& EquipAccIDArray, int32 EquipAccIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Setup Param", 20)
            UE_COPY_PROPERTY_CUSTOM(EquipAccIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EquipAccIDArray, TArray<FString>, 0x0)
        }
        void FuncSetup(TArray<UTexture2D*>& Textures, TArray<FString>& EquipAccIDArray, int32 EquipAccIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Func Setup", 36)
            UE_COPY_PROPERTY_CUSTOM(EquipAccIndex, int32, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(EquipAccIDArray, TArray<FString>, 0x10)
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuXPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:InputActionMenuXPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuYPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:InputActionMenuYPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventAccDeleteDialogEnd(bool bCancel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Event Acc Delete Dialog End", 1)
            UE_COPY_PROPERTY_CUSTOM(bCancel, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:InputActionMenuLTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:InputActionMenuRTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventAccDeleteDialogOpen(UWBP_PartyAccDeleteDialog_C* Dialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Event Acc Delete Dialog Open", 8)
            UE_COPY_PROPERTY_CUSTOM(Dialog, UWBP_PartyAccDeleteDialog_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyAccSelect(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:ExecuteUbergraph_WBP_PartyAccSelect", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyAccSelect.WBP_PartyAccSelect_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
