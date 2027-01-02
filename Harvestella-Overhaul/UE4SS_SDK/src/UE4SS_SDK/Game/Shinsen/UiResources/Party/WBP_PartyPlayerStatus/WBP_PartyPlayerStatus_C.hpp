#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class UImage;
    class UProgressBar;
    class UTextBlock;
    class UWBP_PartyEffectSlot_C;
    class UWBP_PartyStatusDiff_C;

    // Super Size: 0x2F8
    // Size: 0x3F0 (unaligned: 0x3EC, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyPlayerStatus_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_HpGauge{}; // 0x300
        UImage* Image_StaminaGauge{}; // 0x308
        UImage* Image_Weapon{}; // 0x310
        UProgressBar* ProgressBar_StomachGauge{}; // 0x318
        UTextBlock* TextBlock_AMNum{}; // 0x320
        UTextBlock* TextBlock_APNum{}; // 0x328
        UTextBlock* TextBlock_DMNum{}; // 0x330
        UTextBlock* TextBlock_DPNum{}; // 0x338
        UTextBlock* TextBlock_Hp{}; // 0x340
        UTextBlock* TextBlock_HpMax{}; // 0x348
        UTextBlock* TextBlock_Job{}; // 0x350
        UTextBlock* TextBlock_Name{}; // 0x358
        UTextBlock* TextBlock_StomachNum{}; // 0x360
        UTextBlock* TextBlock_WeaponLevelNum{}; // 0x368
        UTextBlock* TextBlock_WeaponName{}; // 0x370
        UWBP_PartyEffectSlot_C* WBP_PartyEffectSlot{}; // 0x378
        UWBP_PartyStatusDiff_C* WBP_PartyStatusDiffAM{}; // 0x380
        UWBP_PartyStatusDiff_C* WBP_PartyStatusDiffAP{}; // 0x388
        UWBP_PartyStatusDiff_C* WBP_PartyStatusDiffDM{}; // 0x390
        UWBP_PartyStatusDiff_C* WBP_PartyStatusDiffDP{}; // 0x398
        FString CharID{}; // 0x3A0
        AShinsenCharacter* Player{}; // 0x3B0
        TArray<UImage*> EffectSlots{}; // 0x3B8
        FString AccessoryID{}; // 0x3C8
        int32 AccessoryIndex{}; // 0x3D8
        int32 AccAP{}; // 0x3DC
        int32 AccAM{}; // 0x3E0
        int32 AccDP{}; // 0x3E4
        int32 AccDM{}; // 0x3E8

        // Functions.
        void SetupAccStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Setup Acc Status", 0)
            UE_CALL_FUNCTION()
        }
        void SetupNowStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Setup Now Status", 0)
            UE_CALL_FUNCTION()
        }
        void DiffAccStatus(int32& AP, int32& AM, int32& DP, int32& DM)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Diff Acc Status", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AP, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AM, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(DP, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(DM, int32, 0xC)
        }
        void SetAccStatus(int32 AP, int32 AM, int32 DP, int32 DM)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Set Acc Status", 16)
            UE_COPY_PROPERTY_CUSTOM(AP, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AM, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(DP, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DM, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetupAccEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Setup Acc Effect", 0)
            UE_CALL_FUNCTION()
        }
        void GetStatusDiff(int32& AP, int32& AM, int32& DP, int32& DM)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Get Status Diff", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AP, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AM, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(DP, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(DM, int32, 0xC)
        }
        void GetPlayerStatus(int32& AP, int32& AM, int32& DP, int32& DM)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Get Player Status", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AP, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AM, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(DP, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(DM, int32, 0xC)
        }
        void GetPlayerStamina(int32& Stamina, int32& MaxStamina, float& Rate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Get Player Stamina", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Stamina, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxStamina, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rate, float, 0x8)
        }
        void GetPlayerHp(int32& Hp, int32& MaxHP, float& Rate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Get Player Hp", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hp, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxHP, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rate, float, 0x8)
        }
        FString GetPlayerJobID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Get Player Job ID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void SetupWeapon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Setup Weapon", 0)
            UE_CALL_FUNCTION()
        }
        void SetupEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Setup Effect", 0)
            UE_CALL_FUNCTION()
        }
        void SetupJob()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Setup Job", 0)
            UE_CALL_FUNCTION()
        }
        void SetupStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Setup Status", 0)
            UE_CALL_FUNCTION()
        }
        void SetupStomach()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Setup Stomach", 0)
            UE_CALL_FUNCTION()
        }
        void SetupStaminaGauge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Setup Stamina Gauge", 0)
            UE_CALL_FUNCTION()
        }
        void SetupHpGauge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Setup Hp Gauge", 0)
            UE_CALL_FUNCTION()
        }
        void SetupHpText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Setup Hp Text", 0)
            UE_CALL_FUNCTION()
        }
        void SetupName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Setup Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam(FString& AccessoryID, int32 AccessoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Setup Param", 20)
            UE_COPY_PROPERTY_CUSTOM(AccessoryID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AccessoryIndex, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& AccessoryID, int32 AccessoryIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Func Setup", 20)
            UE_COPY_PROPERTY_CUSTOM(AccessoryID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AccessoryIndex, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyPlayerStatus(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyPlayerStatus.WBP_PartyPlayerStatus_C:ExecuteUbergraph_WBP_PartyPlayerStatus", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
