#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x338 (unaligned: 0x331, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestListItemStory_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_CursorBG{}; // 0x300
        UImage* Image_CursorFrame{}; // 0x308
        UImage* Image_Priority{}; // 0x310
        UTextBlock* TextBlock_Title{}; // 0x318
        FString QuestID{}; // 0x320
        bool bCursor{}; // 0x330

        // Functions.
        void SetupPriority()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemStory.WBP_QuestListItemStory_C:Setup Priority", 0)
            UE_CALL_FUNCTION()
        }
        void SetupTitle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemStory.WBP_QuestListItemStory_C:Setup Title", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCursor(bool InVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemStory.WBP_QuestListItemStory_C:Setup Cursor", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemStory.WBP_QuestListItemStory_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemStory.WBP_QuestListItemStory_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestListItemStory(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemStory.WBP_QuestListItemStory_C:ExecuteUbergraph_WBP_QuestListItemStory", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
