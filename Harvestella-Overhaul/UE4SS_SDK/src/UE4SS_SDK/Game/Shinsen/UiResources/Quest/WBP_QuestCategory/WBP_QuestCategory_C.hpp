#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/UiResources/Quest/EQuestUICategory/EQuestUICategory.hpp>
#include <UE4SS_SDK/Game/Shinsen/UiResources/Quest/EQuestUIStage/EQuestUIStage.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;

    // Super Size: 0x2F8
    // Size: 0x380 (unaligned: 0x37A, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestCategory_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_SmallWindow{}; // 0x300
        UCanvasPanel* CanvasPanel_Window{}; // 0x308
        UImage* Image_MemoCursor{}; // 0x310
        UImage* Image_QuestCursor{}; // 0x318
        UImage* Image_SmallMemoCursor{}; // 0x320
        UImage* Image_SmallQuestCursor{}; // 0x328
        UImage* Image_SmallStoryCursor{}; // 0x330
        UImage* Image_StoryCursor{}; // 0x338
        FMulticastScriptDelegate EventDispatcher_Close{}; // 0x340
        TEnumAsByte<EQuestUICategory::Type> Category{}; // 0x350
        uint8 padding_1[0x7]{}; // 0x351
        FMulticastScriptDelegate EventDispatcher_Open{}; // 0x358
        FMulticastScriptDelegate EventDispatcher_ChangeCategory{}; // 0x368
        TEnumAsByte<EQuestUIStage::Type> Stage{}; // 0x378
        bool bEmptyList{}; // 0x379

        // Functions.
        void ActionAddIndex(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:Action Add Index", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:Setup Footer", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetEnable(bool IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:Func Set Enable", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DrawWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:Draw Window", 0)
            UE_CALL_FUNCTION()
        }
        void AddIndex(int32 InAdd, bool& IsChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:Add Index", 5)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChange, bool, 0x4)
        }
        void DrawCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:Draw Cursor", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(TEnumAsByte<EQuestUICategory::Type> InCategory, TEnumAsByte<EQuestUIStage::Type> InStage, bool bEmptyList)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:Func Setup", 3)
            UE_COPY_PROPERTY_CUSTOM(InCategory, TEnumAsByte<EQuestUICategory::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStage, TEnumAsByte<EQuestUIStage::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bEmptyList, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestCategory(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:ExecuteUbergraph_WBP_QuestCategory", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_ChangeCategory__DelegateSignature(TEnumAsByte<EQuestUICategory::Type> CategoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:EventDispatcher_ChangeCategory__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(CategoryIndex, TEnumAsByte<EQuestUICategory::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_Open__DelegateSignature(TEnumAsByte<EQuestUICategory::Type> CategoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:EventDispatcher_Open__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(CategoryIndex, TEnumAsByte<EQuestUICategory::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_Close__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestCategory.WBP_QuestCategory_C:EventDispatcher_Close__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
