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
    class AShinsenCharacter;
    class UCanvasPanel;
    class UImage;
    class UTextBlock;
    class UTexture2D;
    class UWBP_PartyCharaImage_C;
    class UWBP_PartyPassiveInfo_C;

    // Super Size: 0x2F8
    // Size: 0x3E0 (unaligned: 0x3E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyFriendInfo_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_CharaImage{}; // 0x300
        UCanvasPanel* CanvasPanel_FriendPoint{}; // 0x308
        UImage* Image_HpGauge{}; // 0x310
        UTextBlock* TextBlock_AMNum{}; // 0x318
        UTextBlock* TextBlock_APNum{}; // 0x320
        UTextBlock* TextBlock_DMNum{}; // 0x328
        UTextBlock* TextBlock_DPNum{}; // 0x330
        UTextBlock* TextBlock_Hp{}; // 0x338
        UTextBlock* TextBlock_HpMax{}; // 0x340
        UTextBlock* TextBlock_Job{}; // 0x348
        UTextBlock* TextBlock_Name{}; // 0x350
        UTextBlock* TextBlock_SkillInfo{}; // 0x358
        UTextBlock* TextBlock_SkillName{}; // 0x360
        UTextBlock* TextBlock_WeaponLevelNum{}; // 0x368
        UTextBlock* TextBlock_WeaponName{}; // 0x370
        UWBP_PartyCharaImage_C* WBP_PartyCharaImage{}; // 0x378
        UWBP_PartyPassiveInfo_C* WBP_PartyPassiveInfo1{}; // 0x380
        UWBP_PartyPassiveInfo_C* WBP_PartyPassiveInfo2{}; // 0x388
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x390
        FString PartyID{}; // 0x3A0
        FString CharID{}; // 0x3B0
        FString JobID{}; // 0x3C0
        int32 FriendPoint{}; // 0x3D0
        uint8 padding_1[0x4]{}; // 0x3D4
        AShinsenCharacter* Character{}; // 0x3D8

        // Functions.
        void FuncEnablePauseMenu(bool IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Func Enable Pause Menu", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsBattleSkillLearned()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Is Battle Skill Learned", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString GetSkillID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Get Skill ID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void GetFriendLevelStatus(int32& AP, int32& AM, int32& DP, int32& DM)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Get Friend Level Status", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AP, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AM, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(DP, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(DM, int32, 0xC)
        }
        void GetFriendStatus(int32& AP, int32& AM, int32& DP, int32& DM)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Get Friend Status", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AP, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(AM, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(DP, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(DM, int32, 0xC)
        }
        void SetupSkill()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Setup Skill", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPassive()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Setup Passive", 0)
            UE_CALL_FUNCTION()
        }
        void SetupWeapon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Setup Weapon", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Setup Footer", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFriendPoint()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Setup Friend Point", 0)
            UE_CALL_FUNCTION()
        }
        void SetupStatus()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Setup Status", 0)
            UE_CALL_FUNCTION()
        }
        void SetupHpGauge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Setup Hp Gauge", 0)
            UE_CALL_FUNCTION()
        }
        void SetupHpText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Setup Hp Text", 0)
            UE_CALL_FUNCTION()
        }
        void SetupJob()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Setup Job", 0)
            UE_CALL_FUNCTION()
        }
        void SetupName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Setup Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCharaImage(UTexture2D* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Setup Chara Image", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupParam(FString& PartyID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Setup Param", 16)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& PartyID, UTexture2D* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Func Setup", 24)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x10)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyFriendInfo(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:ExecuteUbergraph_WBP_PartyFriendInfo", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfo.WBP_PartyFriendInfo_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
