#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/UiResources/Quest/EQuestUICategory/EQuestUICategory.hpp>
#include <UE4SS_SDK/Game/Shinsen/UiResources/Quest/EQuestUIStage/EQuestUIStage.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/Shinsen/EQuestIDType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UWBP_QuestCategory_C;
    class UWBP_QuestContent_C;
    class UWBP_QuestList_C;

    // Super Size: 0x2F8
    // Size: 0x330 (unaligned: 0x32B, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_Quest_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWBP_QuestCategory_C* WBP_QuestCategory{}; // 0x300
        UWBP_QuestContent_C* WBP_QuestContent{}; // 0x308
        UWBP_QuestList_C* WBP_QuestList{}; // 0x310
        FMulticastScriptDelegate EventDispatcher_EndWidget{}; // 0x318
        TEnumAsByte<EQuestUICategory::Type> Category{}; // 0x328
        TEnumAsByte<EQuestUIStage::Type> Stage{}; // 0x329
        bool bCanExitPauseMenu{}; // 0x32A

        // Functions.
        void CanSkipPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:CanSkipPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanChangeCategory(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:CanChangeCategory", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanExitPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:CanExitPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void UpdateCategoryParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:Update Category Param", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchStage(TEnumAsByte<EQuestUIStage::Type> Stage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:Switch Stage", 1)
            UE_COPY_PROPERTY_CUSTOM(Stage, TEnumAsByte<EQuestUIStage::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputPauseButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:InputPauseButton", 0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultFooterItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:SetDefaultFooterItems", 0)
            UE_CALL_FUNCTION()
        }
        void SetFooterItems(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:SetFooterItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void SetFooterItemsDisable(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:SetFooterItemsDisable", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void EventCategoryOpen(TEnumAsByte<EQuestUICategory::Type> CategoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:Event Category Open", 1)
            UE_COPY_PROPERTY_CUSTOM(CategoryIndex, TEnumAsByte<EQuestUICategory::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventCategoryChange(TEnumAsByte<EQuestUICategory::Type> CategoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:Event Category Change", 1)
            UE_COPY_PROPERTY_CUSTOM(CategoryIndex, TEnumAsByte<EQuestUICategory::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventListClose()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:Event List Close", 0)
            UE_CALL_FUNCTION()
        }
        void EventListChangeContent(FString& QuestID, EQuestIDType IDType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:Event List Change Content", 17)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IDType, EQuestIDType, 0x10)
            UE_CALL_FUNCTION()
        }
        void EventBindCategoryOpen()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:Event Bind Category Open", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindCategoryChange()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:Event Bind Category Change", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindListClose()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:Event Bind List Close", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindListChangeContent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:Event Bind List Change Content", 0)
            UE_CALL_FUNCTION()
        }
        void SetEnable(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:SetEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_Quest(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:ExecuteUbergraph_WBP_Quest", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_EndWidget__DelegateSignature(FString& QuestID, EQuestIDType IDType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_Quest.WBP_Quest_C:EventDispatcher_EndWidget__DelegateSignature", 17)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IDType, EQuestIDType, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
