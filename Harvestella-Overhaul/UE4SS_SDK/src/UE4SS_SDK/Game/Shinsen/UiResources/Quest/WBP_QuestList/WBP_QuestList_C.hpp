#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/UiResources/Quest/EQuestUICategory/EQuestUICategory.hpp>
#include <UE4SS_SDK/Game/Shinsen/UiResources/Quest/EQuestUIStage/EQuestUIStage.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EQuestIDType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UImage;
    class UMaterialInstanceDynamic;
    class UPanelWidget;
    class URetainerBox;
    class UScrollBox;
    class UWBP_QuestListItemChara_C;
    class UWBP_QuestListItemMemo_C;
    class UWBP_QuestListItemQuest_C;
    class UWBP_QuestListItemStory_C;
    class UWidget;

    // Super Size: 0x2F8
    // Size: 0x438 (unaligned: 0x433, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestList_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_WindowArea{}; // 0x300
        URetainerBox* RetainerBox_Window{}; // 0x308
        UScrollBox* ScrollBox_MemoList{}; // 0x310
        UScrollBox* ScrollBox_QuestList{}; // 0x318
        UScrollBox* ScrollBox_StoryList{}; // 0x320
        TEnumAsByte<EQuestUICategory::Type> Category{}; // 0x328
        TEnumAsByte<EQuestUIStage::Type> Stage{}; // 0x329
        uint8 padding_1[0x6]{}; // 0x32A
        TArray<FString> StoryIDList{}; // 0x330
        TArray<FString> CharaIDList{}; // 0x340
        FMulticastScriptDelegate EventDispatcher_Close{}; // 0x350
        TArray<FString> QuestOngoingIDList{}; // 0x360
        TArray<FString> QuestCompleteIDList{}; // 0x370
        TArray<FString> MemoOngoingIDList{}; // 0x380
        TArray<FString> MemoCompleteIDList{}; // 0x390
        int32 StoryListIndex{}; // 0x3A0
        int32 CharaListIndex{}; // 0x3A4
        int32 QuestListIndex{}; // 0x3A8
        int32 MemoListIndex{}; // 0x3AC
        TArray<UWBP_QuestListItemStory_C*> StoryList{}; // 0x3B0
        TArray<UWBP_QuestListItemChara_C*> CharaList{}; // 0x3C0
        TArray<UWBP_QuestListItemQuest_C*> QuestList{}; // 0x3D0
        TArray<UWBP_QuestListItemMemo_C*> MemoList{}; // 0x3E0
        FMulticastScriptDelegate EventDispatcher_ChangeContent{}; // 0x3F0
        FMulticastScriptDelegate EventDispatcher_Open{}; // 0x400
        UMaterialInstanceDynamic* MI_ListFade{}; // 0x410
        float ListFadeSize{}; // 0x418
        float ListFadeMin{}; // 0x41C
        FString IndexQuestID{}; // 0x420
        EQuestIDType IndexIDType{}; // 0x430
        bool bEnable{}; // 0x431
        bool bActive{}; // 0x432

        // Functions.
        void FuncSetEnable(bool IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Func Set Enable", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateItemPriority()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Update Item Priority", 0)
            UE_CALL_FUNCTION()
        }
        void ActionSetPriority()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Action Set Priority", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam(TEnumAsByte<EQuestUICategory::Type> Category, TEnumAsByte<EQuestUIStage::Type> Stage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup Param", 2)
            UE_COPY_PROPERTY_CUSTOM(Category, TEnumAsByte<EQuestUICategory::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Stage, TEnumAsByte<EQuestUIStage::Type>, 0x1)
            UE_CALL_FUNCTION()
        }
        bool CanSetPriority()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Can Set Priority", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ActionAddIndex(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Action Add Index", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup Footer", 0)
            UE_CALL_FUNCTION()
        }
        void SetupInput()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup Input", 0)
            UE_CALL_FUNCTION()
        }
        void GetCharaQuestID(FString& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Get Chara Quest ID", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FString, 0x0)
        }
        void GetStoryQuestID(FString& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Get Story Quest ID", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FString, 0x0)
        }
        void GetQuestQuestID(FString& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Get Quest Quest ID", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FString, 0x0)
        }
        void GetMemoQuestID(FString& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Get Memo Quest ID", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FString, 0x0)
        }
        void SetupListFade()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup List Fade", 0)
            UE_CALL_FUNCTION()
        }
        void CreateMIListFade()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Create MI List Fade", 0)
            UE_CALL_FUNCTION()
        }
        void AddMemoListItem(FString& InMemoID, bool bCursor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Add Memo List Item", 17)
            UE_COPY_PROPERTY_CUSTOM(InMemoID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCursor, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddLineListItem(UPanelWidget* InParent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Add Line List Item", 8)
            UE_COPY_PROPERTY_CUSTOM(InParent, UPanelWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddQuestListItem(FString& QuestID, bool bCursor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Add Quest List Item", 17)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCursor, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddTextListItem(UPanelWidget* InParent, FText InText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Add Text List Item", 32)
            UE_COPY_PROPERTY_CUSTOM(InParent, UPanelWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetupIDList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup ID List", 0)
            UE_CALL_FUNCTION()
        }
        void IsEmptyList(bool& Empty)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Is Empty List", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Empty, bool, 0x0)
        }
        UWidget* GetIndexWidget(int32 InIndex, TArray<UWidget*>& InList, UScrollBox* ScrollBox)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Get Index Widget", 40)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScrollBox, UScrollBox*, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InList, TArray<UWidget*>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x20)
        }
        void AddMemoIndex(int32 InAdd, bool& IsChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Add Memo Index", 5)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChange, bool, 0x4)
        }
        void AddQuestIndex(int32 InAdd, bool& IsChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Add Quest Index", 5)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChange, bool, 0x4)
        }
        void AddStoryIndex(int32 InAdd, bool& IsChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Add Story Index", 5)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChange, bool, 0x4)
        }
        void GetIndex(int32& Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Get Index", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Index, int32, 0x0)
        }
        void AddIndex(int32 InAdd, bool& IsChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Add Index", 5)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChange, bool, 0x4)
        }
        void SetupMemoCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup Memo Cursor", 0)
            UE_CALL_FUNCTION()
        }
        void SetupQuestCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup Quest Cursor", 0)
            UE_CALL_FUNCTION()
        }
        void SetupStoryCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup Story Cursor", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup Cursor", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchListVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Switch List Visibility", 0)
            UE_CALL_FUNCTION()
        }
        void GetQuestID(FString& QuestID, EQuestIDType& IDType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Get Quest ID", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IDType, EQuestIDType, 0x10)
        }
        void SetupIndexParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup Index Param", 0)
            UE_CALL_FUNCTION()
        }
        void SetupMemoList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup Memo List", 0)
            UE_CALL_FUNCTION()
        }
        void SetupQuestList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup Quest List", 0)
            UE_CALL_FUNCTION()
        }
        void SetupStoryList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup Story List", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(TEnumAsByte<EQuestUICategory::Type> Category, TEnumAsByte<EQuestUIStage::Type> Stage, FString& QuestID, EQuestIDType& IDType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Func Setup", 25)
            UE_COPY_PROPERTY_CUSTOM(Category, TEnumAsByte<EQuestUICategory::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Stage, TEnumAsByte<EQuestUIStage::Type>, 0x1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(IDType, EQuestIDType, 0x18)
        }
        void SetupList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup List", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Setup Position", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestList(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:ExecuteUbergraph_WBP_QuestList", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_Open__DelegateSignature(FString& QuestID, EQuestIDType IDType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:EventDispatcher_Open__DelegateSignature", 17)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IDType, EQuestIDType, 0x10)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_ChangeContent__DelegateSignature(FString& QuestID, EQuestIDType IDType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:EventDispatcher_ChangeContent__DelegateSignature", 17)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IDType, EQuestIDType, 0x10)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_Close__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestList.WBP_QuestList_C:EventDispatcher_Close__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
