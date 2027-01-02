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
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestInfoRewardPassive_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Root{}; // 0x300
        UImage* Image_Icon{}; // 0x308
        UTextBlock* TextBlock_After{}; // 0x310
        UTextBlock* TextBlock_AfterNum{}; // 0x318
        UTextBlock* TextBlock_Before{}; // 0x320
        UTextBlock* TextBlock_BeforeNum{}; // 0x328
        FString CharID{}; // 0x330
        int32 Index{}; // 0x340
        int32 FriendPoint{}; // 0x344

        // Functions.
        void SetVisible(bool& bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardPassive.WBP_QuestInfoRewardPassive_C:Set Visible", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bVisible, bool, 0x0)
        }
        void GetInfo(int32 FriendPoint, FString& TxtSystemID, FString& IconPath)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardPassive.WBP_QuestInfoRewardPassive_C:Get Info", 40)
            UE_COPY_PROPERTY_CUSTOM(FriendPoint, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TxtSystemID, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(IconPath, FString, 0x18)
        }
        void SetupAfter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardPassive.WBP_QuestInfoRewardPassive_C:Setup After", 0)
            UE_CALL_FUNCTION()
        }
        void SetupBefore()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardPassive.WBP_QuestInfoRewardPassive_C:Setup Before", 0)
            UE_CALL_FUNCTION()
        }
        void SetupIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardPassive.WBP_QuestInfoRewardPassive_C:Setup Icon", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam(FString& CharID, int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardPassive.WBP_QuestInfoRewardPassive_C:Setup Param", 20)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& CharID, int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardPassive.WBP_QuestInfoRewardPassive_C:Func Setup", 20)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_7D1B2A0C4AA6B128A762F6AEA5384480(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardPassive.WBP_QuestInfoRewardPassive_C:OnLoaded_7D1B2A0C4AA6B128A762F6AEA5384480", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(FString& Path, UImage* Image, bool bMatchSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardPassive.WBP_QuestInfoRewardPassive_C:Event LoadImage", 25)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bMatchSize, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardPassive.WBP_QuestInfoRewardPassive_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestInfoRewardPassive(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardPassive.WBP_QuestInfoRewardPassive_C:ExecuteUbergraph_WBP_QuestInfoRewardPassive", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
