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
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyPlayerGauge_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_Cursor{}; // 0x300
        UImage* Image_CursorBG{}; // 0x308
        UImage* Image_HpGauge{}; // 0x310
        UImage* Image_StaminaGauge{}; // 0x318
        UTextBlock* TextBlock_Hp{}; // 0x320
        UTextBlock* TextBlock_HpMax{}; // 0x328
        UTextBlock* TextBlock_Job{}; // 0x330
        UTextBlock* TextBlock_Name{}; // 0x338
        FString CharID{}; // 0x340

        // Functions.
        FString GetPlayerJobID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerGauge.WBP_PartyPlayerGauge_C:Get Player Job ID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void GetPlayerHp(int32& Hp, int32& MaxHP, float& Rate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerGauge.WBP_PartyPlayerGauge_C:Get Player Hp", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hp, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxHP, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rate, float, 0x8)
        }
        void GetPlayerStamina(int32& Stamina, int32& MaxStamina, float& Rate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerGauge.WBP_PartyPlayerGauge_C:Get Player Stamina", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stamina, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxStamina, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rate, float, 0x8)
        }
        void SetupStaminaGauge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerGauge.WBP_PartyPlayerGauge_C:Setup Stamina Gauge", 0)
            UE_CALL_FUNCTION()
        }
        void SetupHpGauge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerGauge.WBP_PartyPlayerGauge_C:Setup Hp Gauge", 0)
            UE_CALL_FUNCTION()
        }
        void SetupHpText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerGauge.WBP_PartyPlayerGauge_C:Setup Hp Text", 0)
            UE_CALL_FUNCTION()
        }
        void SetupJob()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerGauge.WBP_PartyPlayerGauge_C:Setup Job", 0)
            UE_CALL_FUNCTION()
        }
        void SetupName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerGauge.WBP_PartyPlayerGauge_C:Setup Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCursor(bool IsSelect)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerGauge.WBP_PartyPlayerGauge_C:Setup Cursor", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSelect, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerGauge.WBP_PartyPlayerGauge_C:Setup Info", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(bool IsSelect)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerGauge.WBP_PartyPlayerGauge_C:Func Setup", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSelect, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerGauge.WBP_PartyPlayerGauge_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyPlayerGauge(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerGauge.WBP_PartyPlayerGauge_C:ExecuteUbergraph_WBP_PartyPlayerGauge", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
