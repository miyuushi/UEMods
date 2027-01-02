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
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyPassiveInfo_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Root{}; // 0x300
        UImage* Image_Icon{}; // 0x308
        UTextBlock* TextBlock_Info{}; // 0x310

        // Functions.
        void GetFriendInfo(FString& CharID, int32 Index, FString& TxtSystemID, FString& IconPath)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPassiveInfo.WBP_PartyPassiveInfo_C:Get Friend Info", 56)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TxtSystemID, FString, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(IconPath, FString, 0x28)
        }
        void GetPlayerInfo(FString& JobID, int32 Index, FString& JobBoardPanelID, FString& TxtSystemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPassiveInfo.WBP_PartyPassiveInfo_C:Get Player Info", 56)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JobBoardPanelID, FString, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(TxtSystemID, FString, 0x28)
        }
        void FuncSetupFriend(FString& CharID, int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPassiveInfo.WBP_PartyPassiveInfo_C:Func Setup Friend", 20)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void FuncSetupPlayer(FString& JobID, int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPassiveInfo.WBP_PartyPassiveInfo_C:Func Setup Player", 20)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_9FC5D91D4C69DFC249520EBB6EEC3167(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPassiveInfo.WBP_PartyPassiveInfo_C:OnLoaded_9FC5D91D4C69DFC249520EBB6EEC3167", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(FString& Path, UImage* Image, bool bMatchSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPassiveInfo.WBP_PartyPassiveInfo_C:Event LoadImage", 25)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bMatchSize, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPassiveInfo.WBP_PartyPassiveInfo_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyPassiveInfo(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPassiveInfo.WBP_PartyPassiveInfo_C:ExecuteUbergraph_WBP_PartyPassiveInfo", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
