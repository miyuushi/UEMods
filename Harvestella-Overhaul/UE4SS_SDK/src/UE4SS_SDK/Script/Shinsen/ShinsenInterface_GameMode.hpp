#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterBattleVoice.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterFieldVoice.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterSkillNotAvaliableReason.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterVoiceSpeaker.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenFieldMessageAndSoundData.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapParameterStruct.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class USceneComponent;
    class UShinsenDataAsset_CharacterVoicesSettings;
    class UUserWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_GameMode : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void UpdateWidgetFieldItemSelectCursor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:UpdateWidgetFieldItemSelectCursor", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateWidgetFieldItemSelectAll(bool bInUse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:UpdateWidgetFieldItemSelectAll", 1)
            UE_COPY_PROPERTY_CUSTOM(bInUse, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateWidgetFieldButtonItemSelect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:UpdateWidgetFieldButtonItemSelect", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateWidgetField3dGauge(float InDeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:UpdateWidgetField3dGauge", 4)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateFieldQuestGuidePriority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:UpdateFieldQuestGuidePriority", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateFieldQuestGuidePopup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:UpdateFieldQuestGuidePopup", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateBattle(float DeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:UpdateBattle", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnlockControlWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:UnlockControlWidget", 0)
            UE_CALL_FUNCTION()
        }
        bool TryLockControlWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:TryLockControlWidget", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void StopWidgetFieldGaugeTalkMessageWithVoice(float Fade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:StopWidgetFieldGaugeTalkMessageWithVoice", 4)
            UE_COPY_PROPERTY_CUSTOM(Fade, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldVisibility(bool InVisibility, bool InIsExcludeClock)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldVisibility", 2)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InIsExcludeClock, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldGaugeTalkMessageWithVoice(FShinsenFieldMessageAndSoundData& InData, USceneComponent* InAttachComponent, FName InAttachSocketName, float& TotalDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldGaugeTalkMessageWithVoice", 60)
            UE_COPY_PROPERTY_CUSTOM(InAttachComponent, USceneComponent*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(InAttachSocketName, FName, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InData, FShinsenFieldMessageAndSoundData, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TotalDuration, float, 0x38)
        }
        void SetWidgetFieldGaugeTalkMessage(FString& InName, FString& InText, float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldGaugeTalkMessage", 36)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldGaugeSystemWindow(FString& InText, FLinearColor& InTextColor, float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldGaugeSystemWindow", 36)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTextColor, FLinearColor, 0x10)
        }
        void SetWidgetFieldGaugeSkillName(FString& InSkillName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldGaugeSkillName", 16)
            UE_COPY_PROPERTY_CUSTOM(InSkillName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldGaugeMessage(FString& InText, bool bInBgBlack, float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldGaugeMessage", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInBgBlack, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldForWorldMap(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldForWorldMap", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldClockMessage(FString& InText, bool bInBgBlack, float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldClockMessage", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInBgBlack, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonSkillAlert(ECharacterSkillNotAvaliableReason InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldButtonSkillAlert", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, ECharacterSkillNotAvaliableReason, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonFarmShift()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldButtonFarmShift", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonFarm()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldButtonFarm", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldButtonDefault", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonButtonShift()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldButtonButtonShift", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonBattle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetWidgetFieldButtonBattle", 0)
            UE_CALL_FUNCTION()
        }
        void SetPrevFoughtEnemyUIDs(TArray<FString>& UIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetPrevFoughtEnemyUIDs", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UIDs, TArray<FString>, 0x0)
        }
        void SetMapParameter(FShinsenMapParameterStruct& Parameter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetMapParameter", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameter, FShinsenMapParameterStruct, 0x0)
        }
        void SetForceTeleportFriends(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetForceTeleportFriends", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFieldQuestGuideTutorial(bool bBusy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetFieldQuestGuideTutorial", 1)
            UE_COPY_PROPERTY_CUSTOM(bBusy, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCharacterEnemyMainTarget(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetCharacterEnemyMainTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCharacterEnemyLockOnTarget(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetCharacterEnemyLockOnTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBreakTimeAfterVoice()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetBreakTimeAfterVoice", 0)
            UE_CALL_FUNCTION()
        }
        void SetActionCommandInvisible(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SetActionCommandInvisible", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SendFieldActionResultMessage(FText& Message)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SendFieldActionResultMessage", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Message, FText, 0x0)
        }
        void SendFieldActionItemResult(FName InItemID, int32 InItemNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SendFieldActionItemResult", 12)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InItemNum, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SendFieldActionAccessoryResult(FName InAccessoryID, int32 InItemNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:SendFieldActionAccessoryResult", 12)
            UE_COPY_PROPERTY_CUSTOM(InAccessoryID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InItemNum, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void RemoveCharacterFriendAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:RemoveCharacterFriendAll", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveCharacterFriend(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:RemoveCharacterFriend", 8)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveCharacter(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:RemoveCharacter", 8)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool PlayCharacterFieldVoice(AShinsenCharacter* Owner, ECharacterVoiceSpeaker SpeakerType, ECharacterFieldVoice VoiceType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:PlayCharacterFieldVoice", 11)
            UE_COPY_PROPERTY_CUSTOM(Owner, AShinsenCharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpeakerType, ECharacterVoiceSpeaker, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VoiceType, ECharacterFieldVoice, 0x9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA)
        }
        bool PlayCharacterBattleVoice(AShinsenCharacter* Owner, ECharacterVoiceSpeaker SpeakerType, ECharacterBattleVoice VoiceType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:PlayCharacterBattleVoice", 11)
            UE_COPY_PROPERTY_CUSTOM(Owner, AShinsenCharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpeakerType, ECharacterVoiceSpeaker, 0x8)
            UE_COPY_PROPERTY_CUSTOM(VoiceType, ECharacterBattleVoice, 0x9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA)
        }
        void JumpCharacterFriendToPlayerAround()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:JumpCharacterFriendToPlayerAround", 0)
            UE_CALL_FUNCTION()
        }
        bool IsWidgetFieldItemSelectOpened()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:IsWidgetFieldItemSelectOpened", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlayerInside(FVector InLocation, float InDist)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:IsPlayerInside", 17)
            UE_COPY_VECTOR(InLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDist, float, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsMapBattleArea()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:IsMapBattleArea", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCharacterExistAll(FVector& InLocation, float InRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:IsCharacterExistAll", 17)
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void HideWidgetFieldTalkMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:HideWidgetFieldTalkMessage", 0)
            UE_CALL_FUNCTION()
        }
        void HideWidgetFieldSystemWindow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:HideWidgetFieldSystemWindow", 0)
            UE_CALL_FUNCTION()
        }
        void HideWidgetFieldGaugeMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:HideWidgetFieldGaugeMessage", 0)
            UE_CALL_FUNCTION()
        }
        void HideWidgetFieldClockMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:HideWidgetFieldClockMessage", 0)
            UE_CALL_FUNCTION()
        }
        UUserWidget* GetWidgetFieldQuestGuide()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetWidgetFieldQuestGuide", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUserWidget*, 0x0)
        }
        UUserWidget* GetWidgetFieldMiniMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetWidgetFieldMiniMap", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUserWidget*, 0x0)
        }
        UUserWidget* GetWidgetFieldGauge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetWidgetFieldGauge", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUserWidget*, 0x0)
        }
        UUserWidget* GetWidgetFieldClock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetWidgetFieldClock", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUserWidget*, 0x0)
        }
        UUserWidget* GetWidgetFieldButton()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetWidgetFieldButton", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUserWidget*, 0x0)
        }
        UUserWidget* GetWidgetFieldAreaName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetWidgetFieldAreaName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUserWidget*, 0x0)
        }
        UUserWidget* GetWidgetFieldActionInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetWidgetFieldActionInfo", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUserWidget*, 0x0)
        }
        TArray<FString> GetPrevFoughtEnemyUIDs()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetPrevFoughtEnemyUIDs", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        TArray<AShinsenCharacter*> GetPlayerParty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetPlayerParty", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AShinsenCharacter*>, 0x0)
        }
        int32 GetPlayerCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetPlayerCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        AShinsenCharacter* GetPlayer(int32 InIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetPlayer", 16)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x8)
        }
        void GetMapParameter(FShinsenMapParameterStruct& Parameter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetMapParameter", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameter, FShinsenMapParameterStruct, 0x0)
        }
        AShinsenCharacter* GetFieldActionPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetFieldActionPlayer", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x0)
        }
        TArray<AShinsenCharacter*> GetEnemySameGroup(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetEnemySameGroup", 24)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AShinsenCharacter*>, 0x8)
        }
        TArray<AShinsenCharacter*> GetEnemyPartyFromBattleAreaID(FString& InBattleAreaID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetEnemyPartyFromBattleAreaID", 32)
            UE_COPY_PROPERTY_CUSTOM(InBattleAreaID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AShinsenCharacter*>, 0x10)
        }
        TArray<AShinsenCharacter*> GetEnemyParty(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetEnemyParty", 24)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AShinsenCharacter*>, 0x8)
        }
        TArray<AShinsenCharacter*> GetEnemyFromGroup(FString& EnemyGroupID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetEnemyFromGroup", 32)
            UE_COPY_PROPERTY_CUSTOM(EnemyGroupID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AShinsenCharacter*>, 0x10)
        }
        AShinsenCharacter* GetCurrentPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCurrentPlayer", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x0)
        }
        UShinsenDataAsset_CharacterVoicesSettings* GetCharacterVoiceSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCharacterVoiceSettings", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenDataAsset_CharacterVoicesSettings*, 0x0)
        }
        AShinsenCharacter* GetCharacterFriendFromCharID(FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCharacterFriendFromCharID", 24)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x10)
        }
        int32 GetCharacterFriendCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCharacterFriendCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        AShinsenCharacter* GetCharacterFriend(int32 InIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCharacterFriend", 16)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x8)
        }
        AShinsenCharacter* GetCharacterEnemyMainTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCharacterEnemyMainTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x0)
        }
        AShinsenCharacter* GetCharacterEnemyLockOnTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCharacterEnemyLockOnTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x0)
        }
        AShinsenCharacter* GetCharacterEnemyFromID(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCharacterEnemyFromID", 24)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x10)
        }
        int32 GetCharacterEnemyCountByTag(FName Tag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCharacterEnemyCountByTag", 12)
            UE_COPY_PROPERTY_CUSTOM(Tag, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 GetCharacterEnemyCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCharacterEnemyCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        AShinsenCharacter* GetCharacterEnemyBreakGauge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCharacterEnemyBreakGauge", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x0)
        }
        TArray<AShinsenCharacter*> GetCharacterEnemyArrayByTarget(AShinsenCharacter* inCharacter, float InRange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCharacterEnemyArrayByTarget", 32)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRange, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AShinsenCharacter*>, 0x10)
        }
        TArray<AShinsenCharacter*> GetCharacterEnemyArrayByRange(AShinsenCharacter* inCharacter, float InRange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCharacterEnemyArrayByRange", 32)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRange, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AShinsenCharacter*>, 0x10)
        }
        AShinsenCharacter* GetCharacterEnemy(int32 InIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetCharacterEnemy", 16)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x8)
        }
        TArray<AShinsenCharacter*> GetAllCharacters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetAllCharacters", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AShinsenCharacter*>, 0x0)
        }
        bool GetActionCommandInvisible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:GetActionCommandInvisible", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void EndDay()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:EndDay", 0)
            UE_CALL_FUNCTION()
        }
        void DisplayFieldQuestGuide(bool bInDisplay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:DisplayFieldQuestGuide", 1)
            UE_COPY_PROPERTY_CUSTOM(bInDisplay, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisplayFieldAreaName(FString& InStr1, FString& InStr2, bool InIsSmall)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:DisplayFieldAreaName", 33)
            UE_COPY_PROPERTY_CUSTOM(InStr1, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStr2, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InIsSmall, bool, 0x20)
            UE_CALL_FUNCTION()
        }
        void DispFieldActionResultMessageBackpackFull()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:DispFieldActionResultMessageBackpackFull", 0)
            UE_CALL_FUNCTION()
        }
        void CreateWidgetField()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:CreateWidgetField", 0)
            UE_CALL_FUNCTION()
        }
        void CloseWidgetFieldItemSelect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:CloseWidgetFieldItemSelect", 0)
            UE_CALL_FUNCTION()
        }
        void ClearPlayerRoutePoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:ClearPlayerRoutePoints", 0)
            UE_CALL_FUNCTION()
        }
        void ClearFieldAreaName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:ClearFieldAreaName", 0)
            UE_CALL_FUNCTION()
        }
        void ClearCharacterEnemyMainTargetForce()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:ClearCharacterEnemyMainTargetForce", 0)
            UE_CALL_FUNCTION()
        }
        void ClearCharacterEnemyMainTarget(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:ClearCharacterEnemyMainTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearCharacterEnemyLockOnTargetForce()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:ClearCharacterEnemyLockOnTargetForce", 0)
            UE_CALL_FUNCTION()
        }
        void ClearCharacterEnemyLockOnTarget(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:ClearCharacterEnemyLockOnTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearCharacterEnemyBreakGauge(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:ClearCharacterEnemyBreakGauge", 8)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddCharacterFriend(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:AddCharacterFriend", 8)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddCharacter(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameMode:AddCharacter", 8)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
