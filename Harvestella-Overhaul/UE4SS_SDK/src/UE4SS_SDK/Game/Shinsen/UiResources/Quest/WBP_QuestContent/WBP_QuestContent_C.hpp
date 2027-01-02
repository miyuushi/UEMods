#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/UiResources/Quest/EQuestUIStage/EQuestUIStage.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EQuestIDType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UWBP_QuestContentMemo_C;
    class UWBP_QuestContentQuest_C;
    class UWBP_QuestContentStory_C;

    // Super Size: 0x2F8
    // Size: 0x340 (unaligned: 0x33A, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestContent_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWBP_QuestContentMemo_C* WBP_QuestContentMemo{}; // 0x300
        UWBP_QuestContentQuest_C* WBP_QuestContentQuest{}; // 0x308
        UWBP_QuestContentStory_C* WBP_QuestContentStory{}; // 0x310
        FString QuestID{}; // 0x318
        FString StepID{}; // 0x328
        EQuestIDType IDType{}; // 0x338
        TEnumAsByte<EQuestUIStage::Type> InStage{}; // 0x339

        // Functions.
        void DrawContent(EQuestIDType Selection)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContent.WBP_QuestContent_C:Draw Content", 1)
            UE_COPY_PROPERTY_CUSTOM(Selection, EQuestIDType, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearContent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContent.WBP_QuestContent_C:ClearContent", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& QuestID, EQuestIDType IDType, TEnumAsByte<EQuestUIStage::Type> Stage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContent.WBP_QuestContent_C:Func Setup", 18)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IDType, EQuestIDType, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Stage, TEnumAsByte<EQuestUIStage::Type>, 0x11)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContent.WBP_QuestContent_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestContent(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContent.WBP_QuestContent_C:ExecuteUbergraph_WBP_QuestContent", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
