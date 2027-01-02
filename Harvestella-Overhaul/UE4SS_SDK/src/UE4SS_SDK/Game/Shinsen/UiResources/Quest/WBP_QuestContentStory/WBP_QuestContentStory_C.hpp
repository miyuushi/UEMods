#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestContentStory_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Banner{}; // 0x300
        UImage* Image_ContentBG{}; // 0x308
        UImage* Image_Line{}; // 0x310
        UImage* Image_TitleBG{}; // 0x318
        UTextBlock* TextBlock_Guide{}; // 0x320
        UTextBlock* TextBlock_Synopsis{}; // 0x328
        UTextBlock* TextBlock_Title{}; // 0x330

        // Functions.
        void SetupBanner(FString& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContentStory.WBP_QuestContentStory_C:Setup Banner", 16)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupContent(FString& StepID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContentStory.WBP_QuestContentStory_C:Setup Content", 16)
            UE_COPY_PROPERTY_CUSTOM(StepID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupTitle(FString& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContentStory.WBP_QuestContentStory_C:Setup Title", 16)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& QuestID, FString& StepID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContentStory.WBP_QuestContentStory_C:Func Setup", 32)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StepID, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_E682DB63490585C616F4EEBF5EF5A7A8(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContentStory.WBP_QuestContentStory_C:OnLoaded_E682DB63490585C616F4EEBF5EF5A7A8", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContentStory.WBP_QuestContentStory_C:Event Load Image", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContentStory.WBP_QuestContentStory_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestContentStory(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestContentStory.WBP_QuestContentStory_C:ExecuteUbergraph_WBP_QuestContentStory", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
