#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Shinsen/Accessory.hpp>
#include <UE4SS_SDK/Script/Shinsen/AchievementCraftCount.hpp>
#include <UE4SS_SDK/Script/Shinsen/AchievementFarmItemCount.hpp>
#include <UE4SS_SDK/Script/Shinsen/AchievementItemCount.hpp>
#include <UE4SS_SDK/Script/Shinsen/EAccessoryUICategory.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmAction.hpp>
#include <UE4SS_SDK/Script/Shinsen/ELanguage.hpp>
#include <UE4SS_SDK/Script/Shinsen/ELiveStockType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPickingType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPictureBookCategory.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPictureBookEnemyInfoLevelStep.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPlayerVoiceType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EQuestIDType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EQuestStepPhase.hpp>
#include <UE4SS_SDK/Script/Shinsen/ERecipeStatus.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenGameMode.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShopUICategory.hpp>
#include <UE4SS_SDK/Script/Shinsen/FieldItemSelectPage.hpp>
#include <UE4SS_SDK/Script/Shinsen/Item.hpp>
#include <UE4SS_SDK/Script/Shinsen/LiveStockIndividual.hpp>
#include <UE4SS_SDK/Script/Shinsen/PlayerIndividuality.hpp>
#include <UE4SS_SDK/Script/Shinsen/QuestWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/RecipeWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShopItem.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdEnemyPosition.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdItem.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdPicking.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdProcessingMachine.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;
    class UShinsenMdManager;
    class UShinsenSaveGame;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_GameInstance : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void UseItem(UObject* InWorldContextObject, int32 InSlotIndex, bool bInFieldItemSelect, bool bEffect, bool& bOutUse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:UseItem", 15)
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSlotIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInFieldItemSelect, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bEffect, bool, 0xD)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutUse, bool, 0xE)
        }
        void UseBreakTimeItem(UObject* InWorldContextObject, int32 InSlotIndex, bool& bOutUse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:UseBreakTimeItem", 13)
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSlotIndex, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutUse, bool, 0xC)
        }
        bool UpdateLiveStockInfo(FLiveStockIndividual Info)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:UpdateLiveStockInfo", 73)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Info.IdNo, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ELiveStockType, Info.Type, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Info.Name, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Info.NameStr, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Info.DefaultNameNo, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Info.Color, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Info.DefaultColor, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Info.Grows, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Info.Size, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Info.LiveDays, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Info.Affection, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Info.PettedCount, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Info.AteFeed, 0x0, 0x40)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x48)
        }
        void UpdateAccessory(FString& ID, FAccessory Accessory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:UpdateAccessory", 40)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Accessory.SlotMax, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FAccessoryEffect>, Accessory.Slots, 0x10, 0x8)
            UE_CALL_FUNCTION()
        }
        void SwapBackpackItemOrder(int32 Index1, int32 Index2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SwapBackpackItemOrder", 8)
            UE_COPY_PROPERTY_CUSTOM(Index1, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index2, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void ShowLoadingScreen(bool bPlayUntilStopped, float PlayTime, bool bCallPlay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:ShowLoadingScreen", 9)
            UE_COPY_PROPERTY_CUSTOM(bPlayUntilStopped, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayTime, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bCallPlay, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetWeaponLevel(FString& CharID, int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetWeaponLevel", 20)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetupPet(FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetupPet", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SettleShipItems()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SettleShipItems", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetTitleType(int32 Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetTitleType", 4)
            UE_COPY_PROPERTY_CUSTOM(Type, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStatusBuffInvisible(float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetStatusBuffInvisible", 4)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSelectedImportantItem(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetSelectedImportantItem", 16)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSaveAreaWarpID(FName AreaWarpID, bool bSetMapIDFromMD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetSaveAreaWarpID", 9)
            UE_COPY_PROPERTY_CUSTOM(AreaWarpID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSetMapIDFromMD, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetRebootToCharaCreate(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetRebootToCharaCreate", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetQuestSubStepComplete(FName StepID, bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetQuestSubStepComplete", 9)
            UE_COPY_PROPERTY_CUSTOM(StepID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetQuestStep(FName ID, int32 Step)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetQuestStep", 12)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Step, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetQuestPriority(FString& QuestID, bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetQuestPriority", 17)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetQuestMemoComplete(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetQuestMemoComplete", 16)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPrevGameMode(EShinsenGameMode InGameMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetPrevGameMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InGameMode, EShinsenGameMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlayerName(FText& PlayerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetPlayerName", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayerName, FText, 0x0)
        }
        void SetPlayerJobEnabled(ECharacterJobType InJobType, bool bInEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetPlayerJobEnabled", 2)
            UE_COPY_PROPERTY_CUSTOM(InJobType, ECharacterJobType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInEnabled, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetPlayerJobBoardPanelOpened(ECharacterJobType InJobType, FString& InCharJobBoardPanelID, bool bInOpen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetPlayerJobBoardPanelOpened", 25)
            UE_COPY_PROPERTY_CUSTOM(InJobType, ECharacterJobType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCharJobBoardPanelID, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInOpen, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetPlayerIndividuality(FPlayerIndividuality Individuality)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetPlayerIndividuality", 5)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EPlayerAppearanceBody, Individuality.BodyType, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EPlayerAppearanceHair, Individuality.HairType, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EPlayerAppearanceEye, Individuality.EyeType, 0x0, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EPlayerFirstPerson, Individuality.FirstPersonType, 0x0, 0x3)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EPlayerVoiceType, Individuality.VoiceType, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPetName(FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetPetName", 16)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNextMapID(FName InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetNextMapID", 8)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNewGame(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetNewGame", 1)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLetterRead(FName ID, bool IsRead, bool& IsExit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetLetterRead", 10)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsRead, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsExit, bool, 0x9)
        }
        void SetLetterGetItem(FName ID, bool IsGetItem)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetLetterGetItem", 9)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsGetItem, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetLatestSaveSlotIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetLatestSaveSlotIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLastInputKeyboard(bool bIsKeyboard)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetLastInputKeyboard", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsKeyboard, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFirstBoot(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetFirstBoot", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFieldQuestGuidePopupEnd(FString& QuestID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetFieldQuestGuidePopupEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFieldPickingDispMiniMapIcon(FString& PickingID, bool bDisp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetFieldPickingDispMiniMapIcon", 17)
            UE_COPY_PROPERTY_CUSTOM(PickingID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDisp, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetFairyOrderFlag(FString& ID, bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetFairyOrderFlag", 17)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetCurrentCulture(ELanguage Culure)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetCurrentCulture", 1)
            UE_COPY_PROPERTY_CUSTOM(Culure, ELanguage, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentAudioCulture(ELanguage Culure)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetCurrentAudioCulture", 1)
            UE_COPY_PROPERTY_CUSTOM(Culure, ELanguage, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCharName(FString& InId, FString& InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetCharName", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetCharacterSelectable(FString& CharID, bool bSelectable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetCharacterSelectable", 17)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSelectable, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetCharacterFriendship(FString& InCharID, int32 InFriendship)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetCharacterFriendship", 20)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFriendship, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetCharacterFixedFriend(FString& CharID, bool bFixedFriend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetCharacterFixedFriend", 17)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFixedFriend, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetBuyItem(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetBuyItem", 16)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBreakTimeUseItem(FString& ID, int32 SlotIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetBreakTimeUseItem", 20)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotIndex, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetBreakTimeFlag(FString& ID, bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetBreakTimeFlag", 17)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetBreakGaugeDisp(FString& EnemyPositionID, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetBreakGaugeDisp", 20)
            UE_COPY_PROPERTY_CUSTOM(EnemyPositionID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        bool SetAchievementFishRecord(FString& ItemId, int32 Size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetAchievementFishRecord", 21)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Size, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        int32 SetAchievementFarmPetKeepMax(ELiveStockType Type, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetAchievementFarmPetKeepMax", 12)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        bool SetAchievementCount(FString& AchievementID, int32 Count, bool bCompare)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:SetAchievementCount", 22)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bCompare, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x15)
        }
        void Save()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:Save", 0)
            UE_CALL_FUNCTION()
        }
        void RestorePlacedItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:RestorePlacedItem", 0)
            UE_CALL_FUNCTION()
        }
        bool RestockShopStock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:RestockShopStock", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ResetFieldPickingDropNumAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:ResetFieldPickingDropNumAll", 0)
            UE_CALL_FUNCTION()
        }
        void ResetFieldPickingDropNum(FName PickingID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:ResetFieldPickingDropNum", 8)
            UE_COPY_PROPERTY_CUSTOM(PickingID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveQuest(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:RemoveQuest", 8)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void QuestStepIDToParam(FName StepID, FName& ID, int32& Step, int32& SubStep, EQuestStepPhase& Phase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:QuestStepIDToParam", 25)
            UE_COPY_PROPERTY_CUSTOM(StepID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Step, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubStep, int32, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(Phase, EQuestStepPhase, 0x18)
        }
        FName QuestStepIDToID(FName StepID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:QuestStepIDToID", 16)
            UE_COPY_PROPERTY_CUSTOM(StepID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        EQuestIDType QuestIDToType(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:QuestIDToType", 9)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EQuestIDType, 0x8)
        }
        TArray<FString> QuestIDToStepIDList(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:QuestIDToStepIDList", 24)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        FName QuestIDToStepID(FName ID, int32 Step, int32 SubStep)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:QuestIDToStepID", 24)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Step, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SubStep, int32, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        void PlaceItemSlotIndex(int32 Index, FVector Location, float RandomRange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:PlaceItemSlotIndex", 20)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_COPY_VECTOR(Location, 0x4)
            UE_COPY_PROPERTY_CUSTOM(RandomRange, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void PlaceItem(FString& ItemId, int32 Num, FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:PlaceItem", 32)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_COPY_VECTOR(Location, 0x14)
            UE_CALL_FUNCTION()
        }
        void OrganizeBackpack(int32 SortType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:OrganizeBackpack", 4)
            UE_COPY_PROPERTY_CUSTOM(SortType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void NextQuestStep(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:NextQuestStep", 8)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveStorageBoxItemToBackpack(FName ItemId, int32 Num, int32& MoveNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:MoveStorageBoxItemToBackpack", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MoveNum, int32, 0xC)
        }
        bool MoveShippingBoxItemToBackpack(FName ItemId, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:MoveShippingBoxItemToBackpack", 13)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool MoveShipItemsToItems(FName InId, int32 InNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:MoveShipItemsToItems", 13)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNum, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool MoveItemsToShipItems(FName InId, int32 InNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:MoveItemsToShipItems", 13)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNum, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool MoveItemsToBoxItems(FName InId, int32 InNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:MoveItemsToBoxItems", 13)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNum, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool MoveBoxItemsToItems(FName InId, int32 InNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:MoveBoxItemsToItems", 13)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNum, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        void MoveBackpackItemToStorageBox(int32 BackpackSlotIndex, int32 Num, int32& MoveNum, int32& OverflowNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:MoveBackpackItemToStorageBox", 16)
            UE_COPY_PROPERTY_CUSTOM(BackpackSlotIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MoveNum, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OverflowNum, int32, 0xC)
        }
        bool MoveBackpackItemToShippingBox(int32 BackpackSlotIndex, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:MoveBackpackItemToShippingBox", 9)
            UE_COPY_PROPERTY_CUSTOM(BackpackSlotIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        int32 MdDateToGlobalTime(int32 Date)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:MdDateToGlobalTime", 8)
            UE_COPY_PROPERTY_CUSTOM(Date, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        void MakeRecipe(FName RecipeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:MakeRecipe", 8)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void Load()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:Load", 0)
            UE_CALL_FUNCTION()
        }
        bool LeaveLiveStock(int32 IdNo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:LeaveLiveStock", 5)
            UE_COPY_PROPERTY_CUSTOM(IdNo, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsRebootToCharaCreate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsRebootToCharaCreate", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsQuestSubStepComplete(FName StepID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsQuestSubStepComplete", 9)
            UE_COPY_PROPERTY_CUSTOM(StepID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsQuestSubStepAllComplete(FName StepID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsQuestSubStepAllComplete", 9)
            UE_COPY_PROPERTY_CUSTOM(StepID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsQuestStepThrough(FName StepID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsQuestStepThrough", 9)
            UE_COPY_PROPERTY_CUSTOM(StepID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsQuestStepComplete(FName StepID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsQuestStepComplete", 9)
            UE_COPY_PROPERTY_CUSTOM(StepID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsQuestPriority(FString& QuestID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsQuestPriority", 17)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsPossibleAddItemsArray(TArray<FItem>& ItemArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsPossibleAddItemsArray", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemArray, TArray<FItem>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsPossibleAddItems(FName InId, int32 InNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsPossibleAddItems", 13)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNum, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool IsPlayerJobEnabled(ECharacterJobType InJobType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsPlayerJobEnabled", 2)
            UE_COPY_PROPERTY_CUSTOM(InJobType, ECharacterJobType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsPlayerJobBoardPanelOpened(ECharacterJobType InJobType, FString& InCharJobBoardPanelID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsPlayerJobBoardPanelOpened", 25)
            UE_COPY_PROPERTY_CUSTOM(InJobType, ECharacterJobType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCharJobBoardPanelID, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool IsPlayerJobBoardOpened(ECharacterJobType InJobType, int32 InJobRank)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsPlayerJobBoardOpened", 9)
            UE_COPY_PROPERTY_CUSTOM(InJobType, ECharacterJobType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InJobRank, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsPlayerGenderM()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsPlayerGenderM", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlayerGenderF()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsPlayerGenderF", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsNewGame", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLetterRead(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsLetterRead", 9)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsLetterGetItem(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsLetterGetItem", 9)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsLetterExistItem(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsLetterExistItem", 9)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsLetterDisp(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsLetterDisp", 9)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsLastInputKeyboard()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsLastInputKeyboard", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsItemSpaceFull()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsItemSpaceFull", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsHaveStorageBoxItem(FName InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsHaveStorageBoxItem", 9)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsHaveProcessingMachineMaterial(FString& InItemID, TArray<FMdProcessingMachine>& OutMdArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsHaveProcessingMachineMaterial", 33)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMdArray, TArray<FMdProcessingMachine>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool IsHaveItems(FName InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsHaveItems", 9)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsFirstBoot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsFirstBoot", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFieldPickingDispMiniMapIcon(FString& PickingID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsFieldPickingDispMiniMapIcon", 17)
            UE_COPY_PROPERTY_CUSTOM(PickingID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsFadeMaskBusy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsFadeMaskBusy", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFadeMaskActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsFadeMaskActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsExistUnreadLetter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsExistUnreadLetter", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsExistLiveStockProduce(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsExistLiveStockProduce", 2)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsDisableSleep()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsDisableSleep", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsDebugNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsDebugNewGame", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCharaQuestWaitStep(FString& QuestID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsCharaQuestWaitStep", 17)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsCharacterSelectable(FString& CharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsCharacterSelectable", 17)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsCharacterFixedFriend(FString& CharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsCharacterFixedFriend", 17)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsBreakGaugeDisp(FString& EnemyPositionID, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsBreakGaugeDisp", 21)
            UE_COPY_PROPERTY_CUSTOM(EnemyPositionID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        void IsAvailableItem(UObject* InWorldContextObject, FString& InId, bool bInFieldItemSelect, bool& bOutUse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:IsAvailableItem", 26)
            UE_COPY_PROPERTY_CUSTOM(InWorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInFieldItemSelect, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutUse, bool, 0x19)
        }
        void InitGameWorkForTest(EShinsenGameMode InPrevGameMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:InitGameWorkForTest", 1)
            UE_COPY_PROPERTY_CUSTOM(InPrevGameMode, EShinsenGameMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitGameWorkForNewGame(EShinsenGameMode InPrevGameMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:InitGameWorkForNewGame", 1)
            UE_COPY_PROPERTY_CUSTOM(InPrevGameMode, EShinsenGameMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideLoadingScreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:HideLoadingScreen", 0)
            UE_CALL_FUNCTION()
        }
        bool HaveAccessory(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:HaveAccessory", 17)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        int32 GetWeaponLevel(FString& CharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetWeaponLevel", 20)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 GetUnreadLetterNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetUnreadLetterNum", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetTotalFriendship()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetTotalFriendship", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetTitleType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetTitleType", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetStorageBoxItemNum(FName InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetStorageBoxItemNum", 12)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        TArray<FShopItem> GetShopItemArray(FName ShopID, EShopUICategory UICategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetShopItemArray", 32)
            UE_COPY_PROPERTY_CUSTOM(ShopID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UICategory, EShopUICategory, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FShopItem>, 0x10)
        }
        bool GetShipResult()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetShipResult", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString GetSelectedImportantItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetSelectedImportantItem", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        TArray<FString> GetSelectablePartyIDArray(bool bFixedFriend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetSelectablePartyIDArray", 24)
            UE_COPY_PROPERTY_CUSTOM(bFixedFriend, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        FText GetSeasonDateText(int32 GlobalTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetSeasonDateText", 32)
            UE_COPY_PROPERTY_CUSTOM(GlobalTime, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        UShinsenSaveGame* GetSaveGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetSaveGame", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenSaveGame*, 0x0)
        }
        void GetRecipeWork(FName RecipeID, bool& IsExist, FRecipeWork& RecipeWork)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetRecipeWork", 20)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsExist, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(RecipeWork, FRecipeWork, 0xC)
        }
        ERecipeStatus GetRecipeStatus(FName RecipeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetRecipeStatus", 9)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ERecipeStatus, 0x8)
        }
        TArray<FString> GetRecipeIDArray(FName CategoryID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetRecipeIDArray", 24)
            UE_COPY_PROPERTY_CUSTOM(CategoryID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        int32 GetRecipeCompleteDays(FName CategoryID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetRecipeCompleteDays", 12)
            UE_COPY_PROPERTY_CUSTOM(CategoryID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        void GetRecipeBook(FName ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetRecipeBook", 8)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetQuestWork(FName ID, FQuestWork& QuestWork, bool& IsExist)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetQuestWork", 129)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestWork, FQuestWork, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsExist, bool, 0x80)
        }
        FText GetQuestTitle(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetQuestTitle", 32)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        TArray<FString> GetQuestTargetMarkers(EQuestIDType IDType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetQuestTargetMarkers", 24)
            UE_COPY_PROPERTY_CUSTOM(IDType, EQuestIDType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        FText GetQuestSynopsis(FName StepID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetQuestSynopsis", 32)
            UE_COPY_PROPERTY_CUSTOM(StepID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        EQuestStepPhase GetQuestStepPhase(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetQuestStepPhase", 9)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EQuestStepPhase, 0x8)
        }
        FName GetQuestStepID(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetQuestStepID", 16)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        void GetQuestStepCompleteRate(FName StepID, int32& CompleteNum, int32& Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetQuestStepCompleteRate", 16)
            UE_COPY_PROPERTY_CUSTOM(StepID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CompleteNum, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Num, int32, 0xC)
        }
        int32 GetQuestStep(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetQuestStep", 12)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        void GetQuestPriorityID(FString& QuestID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetQuestPriorityID", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FString, 0x0)
        }
        EQuestIDType GetQuestIDType(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetQuestIDType", 9)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EQuestIDType, 0x8)
        }
        TArray<FString> GetQuestIDList(EQuestIDType IDType, EQuestStepPhase StepPhase)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetQuestIDList", 24)
            UE_COPY_PROPERTY_CUSTOM(IDType, EQuestIDType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StepPhase, EQuestStepPhase, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        FText GetQuestGuide(FName StepID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetQuestGuide", 32)
            UE_COPY_PROPERTY_CUSTOM(StepID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x8)
        }
        EShinsenGameMode GetPrevGameMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPrevGameMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EShinsenGameMode, 0x0)
        }
        EPlayerVoiceType GetPlayerVoiceType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPlayerVoiceType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EPlayerVoiceType, 0x0)
        }
        FString GetPlayerSkillJobBoardPanelID(ECharacterJobType InJobType, int32 InSkillType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPlayerSkillJobBoardPanelID", 24)
            UE_COPY_PROPERTY_CUSTOM(InJobType, ECharacterJobType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSkillType, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        int32 GetPlayerJobRank(ECharacterJobType InJobType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPlayerJobRank", 8)
            UE_COPY_PROPERTY_CUSTOM(InJobType, ECharacterJobType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetPlayerJobPoint(ECharacterJobType InJobType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPlayerJobPoint", 8)
            UE_COPY_PROPERTY_CUSTOM(InJobType, ECharacterJobType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        TArray<FString> GetPlayerJobIDArray()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPlayerJobIDArray", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        int32 GetPlayerJobBoardPanelOpenedTotalNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPlayerJobBoardPanelOpenedTotalNum", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetPlayerJobBoardPanelOpenedNum(ECharacterJobType InJobType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPlayerJobBoardPanelOpenedNum", 8)
            UE_COPY_PROPERTY_CUSTOM(InJobType, ECharacterJobType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        FPlayerIndividuality GetPlayerIndividuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPlayerIndividuality", 5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPlayerIndividuality, 0x0)
        }
        FString GetPlayerFirstPerson()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPlayerFirstPerson", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        EPictureBookEnemyInfoLevelStep GetPictureBookEnemyInfoLevel(FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPictureBookEnemyInfoLevel", 17)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EPictureBookEnemyInfoLevelStep, 0x10)
        }
        TArray<bool> GetPictureBookEnemyHitAttr(FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPictureBookEnemyHitAttr", 32)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<bool>, 0x10)
        }
        int32 GetPictureBookEnemyCount(FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPictureBookEnemyCount", 20)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 GetPictureBookCompleteIngredients(bool bIgnoreQuolity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPictureBookCompleteIngredients", 8)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreQuolity, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetPictureBookCompleteCount(EPictureBookCategory InPictureBookCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPictureBookCompleteCount", 8)
            UE_COPY_PROPERTY_CUSTOM(InPictureBookCategory, EPictureBookCategory, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        TArray<FString> GetPictureBookCategoryIds(EPictureBookCategory InPictureBookCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPictureBookCategoryIds", 24)
            UE_COPY_PROPERTY_CUSTOM(InPictureBookCategory, EPictureBookCategory, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void GetPetName(FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPetName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Name, FString, 0x0)
        }
        int32 GetPetLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetPetLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        UShinsenMdManager* GetMdManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetMdManager", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenMdManager*, 0x0)
        }
        int32 GetMaxAddItemsNum(FName InId, int32 InMaxNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetMaxAddItemsNum", 16)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InMaxNum, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        bool GetLiveStockProduce(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetLiveStockProduce", 2)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        int32 GetLiveStockNumMax(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetLiveStockNumMax", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetLiveStockNum(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetLiveStockNum", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        void GetLiveStockInfo(int32 IdNo, bool& bFind, FLiveStockIndividual& Info)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetLiveStockInfo", 80)
            UE_COPY_PROPERTY_CUSTOM(IdNo, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bFind, bool, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Info, FLiveStockIndividual, 0x8)
        }
        void GetLiveStockFriendlyItem(ELiveStockType Type, TMap<FName, int32>& Items)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetLiveStockFriendlyItem", 88)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Items, UE_WITH_OUTER(TMap, FName, int32), 0x8)
        }
        TArray<FString> GetLetterIDArray(bool bNew)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetLetterIDArray", 24)
            UE_COPY_PROPERTY_CUSTOM(bNew, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        int32 GetLetterGlobalTime(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetLetterGlobalTime", 12)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 GetLatestSaveSlotIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetLatestSaveSlotIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetItemSpaceNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetItemSpaceNum", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetItemsNum(FName InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetItemsNum", 12)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        TArray<FMdItem> GetImportantItemArray()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetImportantItemArray", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FMdItem>, 0x0)
        }
        int32 GetHomeItemsNum(FName ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetHomeItemsNum", 12)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 GetHaveItemSpaceNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetHaveItemSpaceNum", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FString GetFieldQuestGuidePriorityID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetFieldQuestGuidePriorityID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetFieldQuestGuidePopupID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetFieldQuestGuidePopupID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        int32 GetFieldPickingDropNum(FName PickingID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetFieldPickingDropNum", 12)
            UE_COPY_PROPERTY_CUSTOM(PickingID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 GetFieldItemSelectPageNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetFieldItemSelectPageNum", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetFieldItemSelectPageIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetFieldItemSelectPageIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FFieldItemSelectPage GetFieldItemSelectPage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetFieldItemSelectPage", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFieldItemSelectPage, 0x0)
        }
        int32 GetFieldItemSelectCursorIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetFieldItemSelectCursorIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetFieldItemSelectCurrentItemNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetFieldItemSelectCurrentItemNum", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetFieldItemSelectCurrentItemIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetFieldItemSelectCurrentItemIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FString GetFieldItemSelectCurrentItemId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetFieldItemSelectCurrentItemId", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        bool GetFairyOrderFlag(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetFairyOrderFlag", 17)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        int32 GetFairyOrderDivisionLevel(int32 Division)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetFairyOrderDivisionLevel", 8)
            UE_COPY_PROPERTY_CUSTOM(Division, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetFairyOrderClearedNum(int32 Division)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetFairyOrderClearedNum", 8)
            UE_COPY_PROPERTY_CUSTOM(Division, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        FString GetEquippedAccessoryID(FString& CharID, int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetEquippedAccessoryID", 40)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        FString GetDebugVersionString()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetDebugVersionString", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        int32 GetCurrentGlobalTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetCurrentGlobalTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        ELanguage GetCurrentCulture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetCurrentCulture", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELanguage, 0x0)
        }
        ELanguage GetCurrentAudioCulture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetCurrentAudioCulture", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELanguage, 0x0)
        }
        int32 GetClearedSubQuestNum(FString& RegionName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetClearedSubQuestNum", 20)
            UE_COPY_PROPERTY_CUSTOM(RegionName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        FString GetCharName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetCharName", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetCharJobBoardPanelPathIcon(FString& InCharJobBoardPanelID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetCharJobBoardPanelPathIcon", 32)
            UE_COPY_PROPERTY_CUSTOM(InCharJobBoardPanelID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        int32 GetCharJobBoardPanelNeedsJobPoint(FString& InCharJobBoardPanelID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetCharJobBoardPanelNeedsJobPoint", 20)
            UE_COPY_PROPERTY_CUSTOM(InCharJobBoardPanelID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 GetCharJobBoardPanelIconType(FString& InCharJobBoardPanelID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetCharJobBoardPanelIconType", 20)
            UE_COPY_PROPERTY_CUSTOM(InCharJobBoardPanelID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 GetCharacterFriendshipMaxChar(TArray<FString>& OutArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetCharacterFriendshipMaxChar", 20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutArray, TArray<FString>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 GetCharacterFriendship(FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetCharacterFriendship", 20)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        FString GetBuyItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetBuyItem", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void GetBreakTimeUseItem(FString& ID, int32& SlotIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetBreakTimeUseItem", 20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(SlotIndex, int32, 0x10)
        }
        bool GetBreakTimeFlag(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetBreakTimeFlag", 17)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        int32 GetBarnLevel(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetBarnLevel", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        void GetBarnFeed(ELiveStockType Type, int32& Now, int32& Max)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetBarnFeed", 12)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Now, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Max, int32, 0x8)
        }
        FItem GetBackpackItemFromIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetBackpackItemFromIndex", 32)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FItem, 0x8)
        }
        int32 GetAchievementMoneyUseShop(FString& ShopID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementMoneyUseShop", 20)
            UE_COPY_PROPERTY_CUSTOM(ShopID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 GetAchievementMoneyUse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementMoneyUse", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetAchievementMoneyGet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementMoneyGet", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FAchievementItemCount GetAchievementItemCount(FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementItemCount", 36)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FAchievementItemCount, 0x10)
        }
        int32 GetAchievementFishRecord(FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementFishRecord", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 GetAchievementFarmTotalHarvestNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementFarmTotalHarvestNum", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetAchievementFarmTotalCountSow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementFarmTotalCountSow", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetAchievementFarmTotalCountHarvest()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementFarmTotalCountHarvest", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetAchievementFarmTotalCountGrow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementFarmTotalCountGrow", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetAchievementFarmProductCount(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementFarmProductCount", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetAchievementFarmPettedCount(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementFarmPettedCount", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetAchievementFarmPetKeepMax(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementFarmPetKeepMax", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetAchievementFarmGetPetCount(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementFarmGetPetCount", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        FAchievementFarmItemCount GetAchievementFarmCount(FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementFarmCount", 32)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FAchievementFarmItemCount, 0x10)
        }
        void GetAchievementFarmActionCount(EFarmAction Action, int32& NormalNum, int32& ChargeNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementFarmActionCount", 12)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NormalNum, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(ChargeNum, int32, 0x8)
        }
        FAchievementCraftCount GetAchievementCraftCount(FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementCraftCount", 24)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FAchievementCraftCount, 0x10)
        }
        int32 GetAchievementCount(FString& AchievementID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAchievementCount", 20)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        TArray<FString> GetAccessoryUICategoryIds(FString& SelectID, FString& OtherID, EAccessoryUICategory Category, bool bReverseOrder)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAccessoryUICategoryIds", 56)
            UE_COPY_PROPERTY_CUSTOM(SelectID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherID, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Category, EAccessoryUICategory, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bReverseOrder, bool, 0x21)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x28)
        }
        void GetAccessoryIds(TArray<FString>& IDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAccessoryIds", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IDs, TArray<FString>, 0x0)
        }
        FAccessory GetAccessory(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:GetAccessory", 40)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FAccessory, 0x10)
        }
        void FadeMaskOut(FLinearColor Color, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:FadeMaskOut", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void FadeMaskIn(FLinearColor Color, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:FadeMaskIn", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void EquipAccessory(FString& CharID, int32 Index, FString& AccessoryID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:EquipAccessory", 40)
            UE_COPY_PROPERTY_CUSTOM(CharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(AccessoryID, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        void EndDayLiveStock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:EndDayLiveStock", 0)
            UE_CALL_FUNCTION()
        }
        bool DropGroupToItem(FName GroupID, FString& ItemId, int32& ItemNum, int32& RareFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:DropGroupToItem", 33)
            UE_COPY_PROPERTY_CUSTOM(GroupID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemId, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemNum, int32, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(RareFlag, int32, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool DeleteItemSlotIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:DeleteItemSlotIndex", 5)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool DeleteItems(FName InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:DeleteItems", 9)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void DeleteAccessory(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:DeleteAccessory", 16)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        int32 DecSlotItems(int32 SlotIndex, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:DecSlotItems", 12)
            UE_COPY_PROPERTY_CUSTOM(SlotIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        void DebugQuickSaveGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:DebugQuickSaveGame", 0)
            UE_CALL_FUNCTION()
        }
        void ClearQuestPriorityAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:ClearQuestPriorityAll", 0)
            UE_CALL_FUNCTION()
        }
        void ClearLiveStockFriendlyItem(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:ClearLiveStockFriendlyItem", 1)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckRecipeDate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckRecipeDate", 0)
            UE_CALL_FUNCTION()
        }
        bool CheckQuestStepID(FName StepID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckQuestStepID", 9)
            UE_COPY_PROPERTY_CUSTOM(StepID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void CheckQuestStepFinishQuestStepComplete(FString& StepID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckQuestStepFinishQuestStepComplete", 16)
            UE_COPY_PROPERTY_CUSTOM(StepID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckQuestStepFinishLetterRead(FName LetterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckQuestStepFinishLetterRead", 8)
            UE_COPY_PROPERTY_CUSTOM(LetterID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckQuestStepFinishEnemyDead(FMdEnemyPosition& EnemyPosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckQuestStepFinishEnemyDead", 392)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EnemyPosition, FMdEnemyPosition, 0x0)
        }
        void CheckQuestDate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckQuestDate", 0)
            UE_CALL_FUNCTION()
        }
        bool CheckQuestCurrentStepID(FName StepID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckQuestCurrentStepID", 9)
            UE_COPY_PROPERTY_CUSTOM(StepID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void CheckQuestAdd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckQuestAdd", 0)
            UE_CALL_FUNCTION()
        }
        bool CheckPeriodShopStock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckPeriodShopStock", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CheckLetterDate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckLetterDate", 0)
            UE_CALL_FUNCTION()
        }
        void CheckLetterAdd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckLetterAdd", 0)
            UE_CALL_FUNCTION()
        }
        bool CheckGameWork()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckGameWork", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CheckFieldPickingDate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckFieldPickingDate", 0)
            UE_CALL_FUNCTION()
        }
        FName CheckCompleteRecipe(FName CategoryID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CheckCompleteRecipe", 16)
            UE_COPY_PROPERTY_CUSTOM(CategoryID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        bool CanPlayerJobBoardPanelOpen(ECharacterJobType InJobType, FString& InCharJobBoardPanelID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CanPlayerJobBoardPanelOpen", 25)
            UE_COPY_PROPERTY_CUSTOM(InJobType, ECharacterJobType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCharJobBoardPanelID, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void CalcFieldPickingDropParam(FMdPicking& MdPicking, int32 DropLevel, FString& DropGroupID, int32& DropNumMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CalcFieldPickingDropParam", 164)
            UE_COPY_PROPERTY_CUSTOM(DropLevel, int32, 0x88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MdPicking, FMdPicking, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(DropGroupID, FString, 0x90)
            UE_COPY_OUT_PROPERTY_CUSTOM(DropNumMax, int32, 0xA0)
        }
        int32 CalcFieldPickingDropLevel(EPickingType PickingType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:CalcFieldPickingDropLevel", 8)
            UE_COPY_PROPERTY_CUSTOM(PickingType, EPickingType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        void AddStorageBoxItem(FName ItemId, int32 Num, int32& ResultNum, int32& OverflowNum, bool bAddAchivementCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddStorageBoxItem", 21)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAddAchivementCount, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ResultNum, int32, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(OverflowNum, int32, 0x10)
        }
        bool AddShopStock(FName InId, int32 InNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddShopStock", 13)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNum, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        void AddRecipe(FName RecipeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddRecipe", 8)
            UE_COPY_PROPERTY_CUSTOM(RecipeID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddQuestMemo(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddQuestMemo", 16)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddQuest(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddQuest", 8)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        int32 AddPetLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddPetLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void AddLoadingScreenToViewport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddLoadingScreenToViewport", 0)
            UE_CALL_FUNCTION()
        }
        int32 AddLiveStock(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddLiveStock", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        void AddLetter(FName ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddLetter", 8)
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        int32 AddItemsForce(FString& ItemId, int32 Num, bool bAddAchivementCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddItemsForce", 28)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bAddAchivementCount, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x18)
        }
        bool AddItemsArrayForce(TArray<FItem>& ItemArray, TArray<FItem>& Backpack, TArray<FItem>& Storage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddItemsArrayForce", 49)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemArray, TArray<FItem>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Backpack, TArray<FItem>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Storage, TArray<FItem>, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        bool AddItemsArray(TArray<FItem>& ItemArray, bool bAddAchivementCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddItemsArray", 18)
            UE_COPY_PROPERTY_CUSTOM(bAddAchivementCount, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemArray, TArray<FItem>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        int32 AddItems(FName InId, int32 InNum, bool bAddAchivementCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddItems", 20)
            UE_COPY_PROPERTY_CUSTOM(InId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNum, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAddAchivementCount, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 AddHomeItems(FName ItemId, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddHomeItems", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        int32 AddFieldPickingDropNum(FName PickingID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddFieldPickingDropNum", 12)
            UE_COPY_PROPERTY_CUSTOM(PickingID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        void AddCharacterFriendship(FString& InCharID, int32 InFriendship)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddCharacterFriendship", 20)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFriendship, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        int32 AddBarnFeed(ELiveStockType Type, int32 Add)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddBarnFeed", 12)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 AddAchievementMoneyUseShop(FString& ShopID, int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementMoneyUseShop", 24)
            UE_COPY_PROPERTY_CUSTOM(ShopID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        int32 AddAchievementMoneyUse(int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementMoneyUse", 8)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 AddAchievementMoneyGet(int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementMoneyGet", 8)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 AddAchievementItemCountUse(FString& ItemId, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementItemCountUse", 24)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        int32 AddAchievementItemCountShip(FString& ItemId, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementItemCountShip", 24)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        int32 AddAchievementItemCountGet(FString& ItemId, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementItemCountGet", 24)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        int32 AddAchievementItemCountBuy(FString& ItemId, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementItemCountBuy", 24)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        int32 AddAchievementFarmProductCount(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementFarmProductCount", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 AddAchievementFarmPettedCount(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementFarmPettedCount", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 AddAchievementFarmGetPetCount(ELiveStockType Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementFarmGetPetCount", 8)
            UE_COPY_PROPERTY_CUSTOM(Type, ELiveStockType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 AddAchievementFarmCountSow(FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementFarmCountSow", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 AddAchievementFarmCountHarvest(FString& ItemId, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementFarmCountHarvest", 24)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        int32 AddAchievementFarmCountGrow(FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementFarmCountGrow", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 AddAchievementFarmActionCount(EFarmAction Action, bool bIsCharge, int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementFarmActionCount", 12)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsCharge, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 AddAchievementCraftCount(FString& ItemId, int32 Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementCraftCount", 24)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Num, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        int32 AddAchievementCount(FString& AchievementID, int32 AddCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAchievementCount", 24)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AddCount, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        void AddAccessory(FAccessory Accessory, FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_GameInstance:AddAccessory", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Accessory.SlotMax, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FAccessoryEffect>, Accessory.Slots, 0x0, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x18)
        }
    };


}
