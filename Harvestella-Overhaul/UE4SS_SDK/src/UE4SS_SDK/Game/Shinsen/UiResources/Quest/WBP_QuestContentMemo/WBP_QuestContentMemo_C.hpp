#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestContentMemo_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        UTextBlock* TextBlock_Content{}; // 0x2F8

        // Functions.
        void SetupContent(FString& MemoID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContentMemo.WBP_QuestContentMemo_C:Setup Content", 16)
            UE_COPY_PROPERTY_CUSTOM(MemoID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& MemoID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContentMemo.WBP_QuestContentMemo_C:Func Setup", 16)
            UE_COPY_PROPERTY_CUSTOM(MemoID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
