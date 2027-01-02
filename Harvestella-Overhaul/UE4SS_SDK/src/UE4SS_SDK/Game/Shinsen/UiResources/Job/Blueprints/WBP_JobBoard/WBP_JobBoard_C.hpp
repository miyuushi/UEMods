#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UShinsenWidgetJobTree;
    class UShinsenWidgetJobTreeItem;
    class UTextBlock;
    class UWBP_JobBoardPanel_C;
    class UWBP_JobBoardWindow_C;
    class UWBP_JobCircle_C;
    class UWBP_MenuButtonImage_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x3C8 (unaligned: 0x3C2, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_JobBoard_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* CloseTree{}; // 0x300
        UWidgetAnimation* OpenTree{}; // 0x308
        UWidgetAnimation* Close{}; // 0x310
        UWidgetAnimation* Open{}; // 0x318
        UCanvasPanel* CanvasPanel_Cursor{}; // 0x320
        UCanvasPanel* CanvasPanel_JobBoard{}; // 0x328
        UCanvasPanel* CanvasPanel_PanelName{}; // 0x330
        UCanvasPanel* CanvasPanel_Root{}; // 0x338
        UCanvasPanel* CanvasPanel_Tree{}; // 0x340
        UImage* Image_Cursor{}; // 0x348
        UImage* Image_CursorTransition{}; // 0x350
        UImage* Image_PanelName{}; // 0x358
        UTextBlock* TextBlock_JobName{}; // 0x360
        UTextBlock* TextBlock_JPValue{}; // 0x368
        UTextBlock* TextBlock_PanelName{}; // 0x370
        UWBP_JobCircle_C* WBP_JobCircle{}; // 0x378
        UWBP_JobBoardWindow_C* WBP_JobSkillWindow{}; // 0x380
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_ZL{}; // 0x388
        UWBP_MenuButtonImage_C* WBP_MenuButtonImage_ZR{}; // 0x390
        UWBP_JobBoardPanel_C* SelectPanel{}; // 0x398
        int32 SelectIndex{}; // 0x3A0
        uint8 padding_1[0x4]{}; // 0x3A4
        UShinsenWidgetJobTree* SelectTree{}; // 0x3A8
        FMulticastScriptDelegate EndBoard{}; // 0x3B0
        bool bCanClose{}; // 0x3C0
        bool bCompleteTutorial{}; // 0x3C1

        // Functions.
        void CheckUpdatePanel(UShinsenWidgetJobTreeItem* Board)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:CheckUpdatePanel", 8)
            UE_COPY_PROPERTY_CUSTOM(Board, UShinsenWidgetJobTreeItem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckOpenBoard(UShinsenWidgetJobTreeItem* Line)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:CheckOpenBoard", 8)
            UE_COPY_PROPERTY_CUSTOM(Line, UShinsenWidgetJobTreeItem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckOpenLine(UShinsenWidgetJobTreeItem* Panel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:CheckOpenLine", 8)
            UE_COPY_PROPERTY_CUSTOM(Panel, UShinsenWidgetJobTreeItem*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdatePanels(int32 Rank)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:UpdatePanels", 4)
            UE_COPY_PROPERTY_CUSTOM(Rank, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateBoard()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:UpdateBoard", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCircle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:UpdateCircle", 0)
            UE_CALL_FUNCTION()
        }
        void SetTree(UShinsenWidgetJobTree* TreeObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:SetTree", 8)
            UE_COPY_PROPERTY_CUSTOM(TreeObject, UShinsenWidgetJobTree*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPanelCursor(FString& PanelID, bool& bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:SetPanelCursor", 17)
            UE_COPY_PROPERTY_CUSTOM(PanelID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
        void PlayOpen(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:PlayOpen", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIndex(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:SetIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:UpdateText", 0)
            UE_CALL_FUNCTION()
        }
        void CreateJobTree()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:CreateJobTree", 0)
            UE_CALL_FUNCTION()
        }
        void SetFooterDefault()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:Set Footer Default", 0)
            UE_CALL_FUNCTION()
        }
        void SetEnable(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:SetEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventCloseWindow(bool bExec)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:Event Close Window", 1)
            UE_COPY_PROPERTY_CUSTOM(bExec, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:InputActionMenuLTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRTPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:InputActionMenuRTPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_CloseTree_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:WidgetAnimationEvt_CloseTree_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Close_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:WidgetAnimationEvt_Close_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_JobBoard(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:ExecuteUbergraph_WBP_JobBoard", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndBoard__DelegateSignature(int32 SelectIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoard.WBP_JobBoard_C:EndBoard__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(SelectIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
