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
    // Size: 0x358 (unaligned: 0x358, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyFriendGauge_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_Cursor{}; // 0x300
        UImage* Image_CursorBG{}; // 0x308
        UImage* Image_HpGauge{}; // 0x310
        UTextBlock* TextBlock_Hp{}; // 0x318
        UTextBlock* TextBlock_HpMax{}; // 0x320
        UTextBlock* TextBlock_Job{}; // 0x328
        UTextBlock* TextBlock_Name{}; // 0x330
        FString PartyID{}; // 0x338
        FString CharID{}; // 0x348

        // Functions.
        void SetupHpGauge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendGauge.WBP_PartyFriendGauge_C:Setup Hp Gauge", 0)
            UE_CALL_FUNCTION()
        }
        void SetupHpText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendGauge.WBP_PartyFriendGauge_C:Setup Hp Text", 0)
            UE_CALL_FUNCTION()
        }
        void SetupJob()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendGauge.WBP_PartyFriendGauge_C:Setup Job", 0)
            UE_CALL_FUNCTION()
        }
        void SetupName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendGauge.WBP_PartyFriendGauge_C:Setup Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetupInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendGauge.WBP_PartyFriendGauge_C:Setup Info", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCursor(bool IsSelect)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendGauge.WBP_PartyFriendGauge_C:Setup Cursor", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSelect, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupParam(FString& PartyID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendGauge.WBP_PartyFriendGauge_C:Setup Param", 16)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& PartyID, bool IsSelect)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendGauge.WBP_PartyFriendGauge_C:Func Setup", 17)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsSelect, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendGauge.WBP_PartyFriendGauge_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyFriendGauge(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendGauge.WBP_PartyFriendGauge_C:ExecuteUbergraph_WBP_PartyFriendGauge", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
