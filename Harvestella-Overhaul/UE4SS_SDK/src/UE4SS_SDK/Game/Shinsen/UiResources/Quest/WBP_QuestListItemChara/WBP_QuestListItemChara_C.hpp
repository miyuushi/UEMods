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
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestListItemChara_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_FriendPoint{}; // 0x300
        UImage* Image_Bg{}; // 0x308
        UImage* Image_Chara{}; // 0x310
        UImage* Image_CursorBG{}; // 0x318
        UImage* Image_CursorFrame{}; // 0x320
        UImage* Image_Priority{}; // 0x328
        UTextBlock* TextBlock_Comlete{}; // 0x330
        UTextBlock* TextBlock_Name{}; // 0x338
        int32 FriendPoint{}; // 0x340
        uint8 padding_1[0x4]{}; // 0x344
        FString QuestID{}; // 0x348
        bool bCursor{}; // 0x358
        uint8 padding_2[0x7]{}; // 0x359
        FString CharaId{}; // 0x360

        // Functions.
        void SetupCharaWaitStep()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemChara.WBP_QuestListItemChara_C:Setup Chara Wait Step", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPriority()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemChara.WBP_QuestListItemChara_C:Setup Priority", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCharaImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemChara.WBP_QuestListItemChara_C:Setup Chara Image", 0)
            UE_CALL_FUNCTION()
        }
        void SetupQuestTitle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemChara.WBP_QuestListItemChara_C:Setup Quest Title", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCharaName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemChara.WBP_QuestListItemChara_C:Setup Chara Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFriendPoint()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemChara.WBP_QuestListItemChara_C:Setup Friend Point", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCursor(bool InVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemChara.WBP_QuestListItemChara_C:Setup Cursor", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemChara.WBP_QuestListItemChara_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemChara.WBP_QuestListItemChara_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_97384D654398604EC4F36EB184FA774B(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemChara.WBP_QuestListItemChara_C:OnLoaded_97384D654398604EC4F36EB184FA774B", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemChara.WBP_QuestListItemChara_C:Event Load Image", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemChara.WBP_QuestListItemChara_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestListItemChara(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Quest/WBP_QuestListItemChara.WBP_QuestListItemChara_C:ExecuteUbergraph_WBP_QuestListItemChara", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
