#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameInstance.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterGreetFlag.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenGameWork.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UDataAsset;
    class UDataTable;
    class UShinsenDataAsset_CharacterFieldAI;
    class UShinsenMdManager;
    class UShinsenSaveGame;
    class UShinsenSound;
    class UUserWidget;
    class UWorld;

    // Super Size: 0x1A8
    // Size: 0xDE0 (unaligned: 0xDE0, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenGameInstance : public WSDK::UGameInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x1A8
        UShinsenSaveGame* SaveGame{}; // 0x1B0
        UShinsenMdManager* MdManager{}; // 0x1B8
        UShinsenSound* Sound{}; // 0x1C0
        uint8 padding_2[0x8]{}; // 0x1C8
        FShinsenGameWork GameWork{}; // 0x1D0
        UDataAsset* CharacterHitAttribute{}; // 0xC70
        UDataAsset* CharacterAttribute{}; // 0xC78
        UShinsenDataAsset_CharacterFieldAI* CharacterFieldAI{}; // 0xC80
        uint8 padding_3[0x8]{}; // 0xC88
        UUserWidget* WidgetLoadingScreen{}; // 0xC90
        bool bIsFirstBoot{}; // 0xC98
        bool bIsRebootToCharaCreate{}; // 0xC99
        uint8 padding_4[0x6]{}; // 0xC9A
        int32 LatestSaveFileIndex{}; // 0xCA0
        bool bIsLastInputKeyboard{}; // 0xCA4
        uint8 padding_5[0x3]{}; // 0xCA5
        int32 GlobalPlacedItemID{}; // 0xCA8
        uint8 padding_6[0x4]{}; // 0xCAC
        FString BreakTimeUseItemID{}; // 0xCB0
        int32 BreakTimeUseSlotIndex{}; // 0xCC0
        uint8 padding_7[0x4]{}; // 0xCC4
        FString SelectedImportantItemID{}; // 0xCC8
        FString BuyItemID{}; // 0xCD8
        TMap<FString, FCharacterGreetFlag> CharacterGreetFlags{}; // 0xCE8
        bool bDeathSeasonVoiceAnnounced{}; // 0xD38
        bool bChangedSeasonVoiceAnnounced{}; // 0xD39
        bool bHarvestVoiceAnnounced{}; // 0xD3A
        bool bLetterVoiceAnnounced{}; // 0xD3B
        uint8 padding_8[0x54]{}; // 0xD3C
        UDataTable* DebugSkeletalMeshActorParam{}; // 0xD90
        UDataTable* DebugPlayerSkeletalMeshParam{}; // 0xD98
        FString DebugVersionString{}; // 0xDA0
        UUserWidget* DebugLayoutGuide{}; // 0xDB0
        FString DebugScriptEventID{}; // 0xDB8
        FString DebugSaveCulture{}; // 0xDC8
        uint8 padding_9[0x8]{}; // 0xDD8

        // Functions.
        void updateCharacterExp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:updateCharacterExp", 0)
            UE_CALL_FUNCTION()
        }
        void SetPlayerJobSlotID(FString& SlotName, FString& JobID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:SetPlayerJobSlotID", 32)
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void setFriendCharId(int32 InIndex, FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:setFriendCharId", 24)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveInit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:ReceiveInit", 0)
            UE_CALL_FUNCTION()
        }
        FString JobTypeToID(ECharacterJobType JobType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:JobTypeToID", 24)
            UE_COPY_PROPERTY_CUSTOM(JobType, ECharacterJobType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        ECharacterJobType JobIDToType(FString& JobID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:JobIDToType", 17)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECharacterJobType, 0x10)
        }
        FString GetPlayerJobSlotID(FString& SlotName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:GetPlayerJobSlotID", 32)
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        int64 GetMoney()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:GetMoney", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x0)
        }
        FString getFriendCharId(int32 InIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:getFriendCharId", 24)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        int32 getCharacterLevelYesterday(FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:getCharacterLevelYesterday", 20)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 getCharacterLevelMax(FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:getCharacterLevelMax", 20)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 getCharacterLevelFromExp(FString& InCharID, int32 InExp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:getCharacterLevelFromExp", 24)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InExp, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        int32 getCharacterLevel(FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:getCharacterLevel", 20)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 getCharacterExpYesterday(FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:getCharacterExpYesterday", 20)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 getCharacterExpNow(FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:getCharacterExpNow", 20)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        void EndLoadingScreen(UWorld* InLoadedWorld)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:EndLoadingScreen", 8)
            UE_COPY_PROPERTY_CUSTOM(InLoadedWorld, UWorld*, 0x0)
            UE_CALL_FUNCTION()
        }
        void clearFriendCharId(int32 InIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:clearFriendCharId", 4)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        int64 AddMoney(int64 Add)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:AddMoney", 16)
            UE_COPY_PROPERTY_CUSTOM(Add, int64, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int64, 0x8)
        }
        void addCharacterExpNow(FString& InCharID, int32 InExp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenGameInstance:addCharacterExpNow", 20)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InExp, int32, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
