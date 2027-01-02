#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestInfoRewardItem_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_ItemIcon{}; // 0x300
        UTextBlock* TextBlock_ItemName{}; // 0x308
        UTextBlock* TextBlock_ItemNum{}; // 0x310
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x318
        FMulticastScriptDelegate EventDispatcher_ItemOver{}; // 0x328

        // Functions.
        void AddItem(FString& ItemId, int32 ItemNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardItem.WBP_QuestInfoRewardItem_C:Add Item", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemNum, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetupItemNum(int32 InItemNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardItem.WBP_QuestInfoRewardItem_C:Setup Item Num", 4)
            UE_COPY_PROPERTY_CUSTOM(InItemNum, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupItemName(FString& InItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardItem.WBP_QuestInfoRewardItem_C:Setup Item Name", 16)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupItemIcon(FString& InItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardItem.WBP_QuestInfoRewardItem_C:Setup Item Icon", 16)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& InItemID, int32 InItemNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardItem.WBP_QuestInfoRewardItem_C:Func Setup", 20)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InItemNum, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_E174FB4548DC4580CC73DEB4B9C431C4(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardItem.WBP_QuestInfoRewardItem_C:OnLoaded_E174FB4548DC4580CC73DEB4B9C431C4", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_LoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardItem.WBP_QuestInfoRewardItem_C:Event_LoadImage", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardItem.WBP_QuestInfoRewardItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestInfoRewardItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardItem.WBP_QuestInfoRewardItem_C:ExecuteUbergraph_WBP_QuestInfoRewardItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_ItemOver__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardItem.WBP_QuestInfoRewardItem_C:EventDispatcher_ItemOver__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoRewardItem.WBP_QuestInfoRewardItem_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
