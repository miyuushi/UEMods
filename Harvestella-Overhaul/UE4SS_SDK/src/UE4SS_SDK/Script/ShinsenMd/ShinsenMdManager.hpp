#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdBlacksmith.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdCharParameter.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdItem.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdMapObj.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMdMapAccessoryEffectType;
    class UMdMapAchievement;
    class UMdMapAreaWarp;
    class UMdMapAreaWarpWorld;
    class UMdMapBattleSkill;
    class UMdMapBgm;
    class UMdMapBlacksmith;
    class UMdMapBreakTime;
    class UMdMapChar;
    class UMdMapCharAnimAutoDef;
    class UMdMapCharAnimBsAutoDef;
    class UMdMapCharBustUp;
    class UMdMapCharBustUpMenu;
    class UMdMapCharFriendPassive;
    class UMdMapCharJob;
    class UMdMapCharJobBoard;
    class UMdMapCharJobBoardPanel;
    class UMdMapCharParameter;
    class UMdMapCharParty;
    class UMdMapCharStatusEffect;
    class UMdMapCharStatusEffectType;
    class UMdMapDefine;
    class UMdMapDelivery;
    class UMdMapDeliveryReward;
    class UMdMapDropAccessory;
    class UMdMapDropAccessoryEffect;
    class UMdMapDropInfo;
    class UMdMapDropTable;
    class UMdMapEnemyPosition;
    class UMdMapEventBg;
    class UMdMapEventScript;
    class UMdMapFairyOrder;
    class UMdMapFairyOrderReward;
    class UMdMapFarm;
    class UMdMapFarmFacility;
    class UMdMapFarmHarvest;
    class UMdMapFlags;
    class UMdMapItem;
    class UMdMapItemCategory;
    class UMdMapItemTag;
    class UMdMapKeyConfigMenu;
    class UMdMapKeyConfigParam;
    class UMdMapLetter;
    class UMdMapLiveStockBarn;
    class UMdMapLiveStockDrop;
    class UMdMapLiveStockIndividual;
    class UMdMapMap;
    class UMdMapMapCrop;
    class UMdMapMapGimmickRepair;
    class UMdMapMapObj;
    class UMdMapMapScript;
    class UMdMapMemo;
    class UMdMapMiniMap;
    class UMdMapPicking;
    class UMdMapPlayerGenderResource;
    class UMdMapProcessingMachine;
    class UMdMapQuest;
    class UMdMapQuestStep;
    class UMdMapRandomDungeon;
    class UMdMapRecipe;
    class UMdMapRecipeBook;
    class UMdMapRecipeCategory;
    class UMdMapRegion;
    class UMdMapScheduleGroup;
    class UMdMapScheduleTimeTable;
    class UMdMapShop;
    class UMdMapStory;
    class UMdMapStoryStep;
    class UMdMapSysFlags;
    class UMdMapTreasureBox;
    class UMdMapTutorial;
    class UMdMapTutorialBook;
    class UMdMapTxtAccessoryEffectType;
    class UMdMapTxtAccessoryName;
    class UMdMapTxtAreaWarpPointName;
    class UMdMapTxtBattleSkillExplanation;
    class UMdMapTxtBattleSkillName;
    class UMdMapTxtCharJob;
    class UMdMapTxtCharJobBoardPanelExplanation;
    class UMdMapTxtCharJobBoardPanelName;
    class UMdMapTxtCharName;
    class UMdMapTxtCharStatusEffectType;
    class UMdMapTxtFairyOrder;
    class UMdMapTxtItemCategory;
    class UMdMapTxtItemExplanation;
    class UMdMapTxtItemFlavor;
    class UMdMapTxtItemName;
    class UMdMapTxtLetter;
    class UMdMapTxtLiveStockName;
    class UMdMapTxtMapName;
    class UMdMapTxtMemo;
    class UMdMapTxtQuestGuide;
    class UMdMapTxtQuestSynopsis;
    class UMdMapTxtQuestTitle;
    class UMdMapTxtRecipeCategory;
    class UMdMapTxtRecipeName;
    class UMdMapTxtRegionName;
    class UMdMapTxtReplaceSteam;
    class UMdMapTxtStoryGuide;
    class UMdMapTxtStorySynopsis;
    class UMdMapTxtStoryTitle;
    class UMdMapTxtSystem;
    class UMdMapTxtSystemSteam;
    class UMdMapTxtTutorial;
    class UMdMapTxtTutorialBook;

    // Super Size: 0x28
    // Size: 0x738 (unaligned: 0x738, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenMdManager : public WSDK::UObject
    {
    public:
        // Properties.
        UMdMapAccessoryEffectType* MdMapAccessoryEffectType{}; // 0x28
        UMdMapAchievement* MdMapAchievement{}; // 0x30
        UMdMapAreaWarp* MdMapAreaWarp{}; // 0x38
        UMdMapAreaWarpWorld* MdMapAreaWarpWorld{}; // 0x40
        UMdMapBattleSkill* MdMapBattleSkill{}; // 0x48
        UMdMapBgm* MdMapBgm{}; // 0x50
        UMdMapBlacksmith* MdMapBlacksmith{}; // 0x58
        UMdMapBreakTime* MdMapBreakTime{}; // 0x60
        UMdMapChar* MdMapChar{}; // 0x68
        UMdMapCharAnimAutoDef* MdMapCharAnimAutoDef{}; // 0x70
        UMdMapCharAnimBsAutoDef* MdMapCharAnimBsAutoDef{}; // 0x78
        UMdMapCharBustUp* MdMapCharBustUp{}; // 0x80
        UMdMapCharBustUpMenu* MdMapCharBustUpMenu{}; // 0x88
        UMdMapCharFriendPassive* MdMapCharFriendPassive{}; // 0x90
        UMdMapCharJob* MdMapCharJob{}; // 0x98
        UMdMapCharJobBoard* MdMapCharJobBoard{}; // 0xA0
        UMdMapCharJobBoardPanel* MdMapCharJobBoardPanel{}; // 0xA8
        UMdMapCharParameter* MdMapCharParameter{}; // 0xB0
        UMdMapCharParty* MdMapCharParty{}; // 0xB8
        UMdMapCharStatusEffect* MdMapCharStatusEffect{}; // 0xC0
        UMdMapCharStatusEffectType* MdMapCharStatusEffectType{}; // 0xC8
        UMdMapDefine* MdMapDefine{}; // 0xD0
        UMdMapDelivery* MdMapDelivery{}; // 0xD8
        UMdMapDeliveryReward* MdMapDeliveryReward{}; // 0xE0
        UMdMapDropTable* MdMapDropTable{}; // 0xE8
        UMdMapDropAccessory* MdMapDropAccessory{}; // 0xF0
        UMdMapDropAccessoryEffect* MdMapDropAccessoryEffect{}; // 0xF8
        UMdMapDropInfo* MdMapDropInfo{}; // 0x100
        UMdMapEnemyPosition* MdMapEnemyPosition{}; // 0x108
        UMdMapEventBg* MdMapEventBg{}; // 0x110
        UMdMapEventScript* MdMapEventScript{}; // 0x118
        UMdMapFairyOrder* MdMapFairyOrder{}; // 0x120
        UMdMapFairyOrderReward* MdMapFairyOrderReward{}; // 0x128
        UMdMapFarm* MdMapFarm{}; // 0x130
        UMdMapFarmHarvest* MdMapFarmHarvest{}; // 0x138
        UMdMapFarmFacility* MdMapFarmFacility{}; // 0x140
        UMdMapFlags* MdMapFlags{}; // 0x148
        UMdMapItem* MdMapItem{}; // 0x150
        UMdMapItemCategory* MdMapItemCategory{}; // 0x158
        UMdMapItemTag* MdMapItemTag{}; // 0x160
        UMdMapKeyConfigMenu* MdMapKeyConfigMenu{}; // 0x168
        UMdMapKeyConfigParam* MdMapKeyConfigParam{}; // 0x170
        UMdMapLetter* MdMapLetter{}; // 0x178
        UMdMapLiveStockBarn* MdMapLiveStockBarn{}; // 0x180
        UMdMapLiveStockDrop* MdMapLiveStockDrop{}; // 0x188
        UMdMapLiveStockIndividual* MdMapLiveStockIndividual{}; // 0x190
        UMdMapMap* MdMapMap{}; // 0x198
        UMdMapMapCrop* MdMapMapCrop{}; // 0x1A0
        UMdMapMapGimmickRepair* MdMapMapGimmickRepair{}; // 0x1A8
        UMdMapMapScript* MdMapMapScript{}; // 0x1B0
        UMdMapMemo* MdMapMemo{}; // 0x1B8
        UMdMapMiniMap* MdMapMiniMap{}; // 0x1C0
        UMdMapPicking* MdMapPicking{}; // 0x1C8
        UMdMapPlayerGenderResource* MdMapPlayerGenderResource{}; // 0x1D0
        UMdMapProcessingMachine* MdMapProcessingMachine{}; // 0x1D8
        UMdMapQuest* MdMapQuest{}; // 0x1E0
        UMdMapQuestStep* MdMapQuestStep{}; // 0x1E8
        UMdMapRandomDungeon* MdMapRandomDungeon{}; // 0x1F0
        UMdMapRecipe* MdMapRecipe{}; // 0x1F8
        UMdMapRecipeBook* MdMapRecipeBook{}; // 0x200
        UMdMapRecipeCategory* MdMapRecipeCategory{}; // 0x208
        UMdMapRegion* MdMapRegion{}; // 0x210
        UMdMapScheduleGroup* MdMapScheduleGroup{}; // 0x218
        UMdMapScheduleTimeTable* MdMapScheduleTimeTable{}; // 0x220
        UMdMapShop* MdMapShop{}; // 0x228
        UMdMapStory* MdMapStory{}; // 0x230
        UMdMapStoryStep* MdMapStoryStep{}; // 0x238
        UMdMapSysFlags* MdMapSysFlags{}; // 0x240
        UMdMapTutorial* MdMapTutorial{}; // 0x248
        UMdMapTutorialBook* MdMapTutorialBook{}; // 0x250
        UMdMapTreasureBox* MdMapTreasureBox{}; // 0x258
        UMdMapTxtAccessoryEffectType* MdMapTxtAccessoryEffectType{}; // 0x260
        UMdMapTxtAccessoryName* MdMapTxtAccessoryName{}; // 0x268
        UMdMapTxtAreaWarpPointName* MdMapTxtAreaWarpPointName{}; // 0x270
        UMdMapTxtBattleSkillName* MdMapTxtBattleSkillName{}; // 0x278
        UMdMapTxtBattleSkillExplanation* MdMapTxtBattleSkillExplanation{}; // 0x280
        UMdMapTxtCharJob* MdMapTxtCharJob{}; // 0x288
        UMdMapTxtCharJobBoardPanelExplanation* MdMapTxtCharJobBoardPanelExplanation{}; // 0x290
        UMdMapTxtCharJobBoardPanelName* MdMapTxtCharJobBoardPanelName{}; // 0x298
        UMdMapTxtCharName* MdMapTxtCharName{}; // 0x2A0
        UMdMapTxtCharStatusEffectType* MdMapTxtCharStatusEffectType{}; // 0x2A8
        UMdMapTxtFairyOrder* MdMapTxtFairyOrder{}; // 0x2B0
        UMdMapTxtItemName* MdMapTxtItemName{}; // 0x2B8
        UMdMapTxtItemCategory* MdMapTxtItemCategory{}; // 0x2C0
        UMdMapTxtItemExplanation* MdMapTxtItemExplanation{}; // 0x2C8
        UMdMapTxtItemFlavor* MdMapTxtItemFlavor{}; // 0x2D0
        UMdMapTxtLetter* MdMapTxtLetter{}; // 0x2D8
        UMdMapTxtLiveStockName* MdMapTxtLiveStockName{}; // 0x2E0
        UMdMapTxtMapName* MdMapTxtMapName{}; // 0x2E8
        UMdMapTxtMemo* MdMapTxtMemo{}; // 0x2F0
        UMdMapTxtQuestGuide* MdMapTxtQuestGuide{}; // 0x2F8
        UMdMapTxtQuestTitle* MdMapTxtQuestTitle{}; // 0x300
        UMdMapTxtQuestSynopsis* MdMapTxtQuestSynopsis{}; // 0x308
        UMdMapTxtRecipeCategory* MdMapTxtRecipeCategory{}; // 0x310
        UMdMapTxtRecipeName* MdMapTxtRecipeName{}; // 0x318
        UMdMapTxtRegionName* MdMapTxtRegionName{}; // 0x320
        UMdMapTxtReplaceSteam* MdMapTxtReplaceSteam{}; // 0x328
        UMdMapTxtStoryGuide* MdMapTxtStoryGuide{}; // 0x330
        UMdMapTxtStoryTitle* MdMapTxtStoryTitle{}; // 0x338
        UMdMapTxtStorySynopsis* MdMapTxtStorySynopsis{}; // 0x340
        UMdMapTxtSystem* MdMapTxtSystem{}; // 0x348
        UMdMapTxtSystemSteam* MdMapTxtSystemSteam{}; // 0x350
        UMdMapTxtTutorial* MdMapTxtTutorial{}; // 0x358
        UMdMapTxtTutorialBook* MdMapTxtTutorialBook{}; // 0x360
        UMdMapMapObj* MdMapMapObjCity{}; // 0x368
        uint8 padding_1[0x3C8]{}; // 0x370

        // Functions.
        void RemoveMapObj(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:RemoveMapObj", 16)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        FMdItem RefMdItem(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:RefMdItem", 320)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMdItem, 0x10)
        }
        bool IsExistTxtTutorialBook(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtTutorialBook", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtTutorial(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtTutorial", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtSystemSteam(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtSystemSteam", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtSystem(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtSystem", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtStoryTitle(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtStoryTitle", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtStorySynopsis(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtStorySynopsis", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtStoryGuide(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtStoryGuide", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtReRecipeName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtReRecipeName", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtReplaceSteam(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtReplaceSteam", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtRegionName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtRegionName", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtQuestTitle(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtQuestTitle", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtQuestSynopsis(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtQuestSynopsis", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtQuestGuide(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtQuestGuide", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtMemo(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtMemo", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtMapName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtMapName", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtLiveStockName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtLiveStockName", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtLetter(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtLetter", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtItemName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtItemName", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtItemFlavor(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtItemFlavor", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtItemExplanation(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtItemExplanation", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtItemCategory(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtItemCategory", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtFairyOrder(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtFairyOrder", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtCharStatusEffectType(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtCharStatusEffectType", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtCharName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtCharName", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtCharJobBoardPanelName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtCharJobBoardPanelName", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtCharJobBoardPanelExplanation(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtCharJobBoardPanelExplanation", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtCharJob(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtCharJob", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtBattleSkillName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtBattleSkillName", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtBattleSkillExplanation(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtBattleSkillExplanation", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtAccessoryName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtAccessoryName", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistTxtAccessoryEffectType(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:IsExistTxtAccessoryEffectType", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void InitScheduleTimeTable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:InitScheduleTimeTable", 0)
            UE_CALL_FUNCTION()
        }
        void InitMapObj(FString& InFn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:InitMapObj", 16)
            UE_COPY_PROPERTY_CUSTOM(InFn, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        FString GetTxtTutorialBook(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtTutorialBook", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtTutorial(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtTutorial", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtSystemSteam(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtSystemSteam", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtSystem(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtSystem", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtStoryTitle(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtStoryTitle", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtStorySynopsis(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtStorySynopsis", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtStoryGuide(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtStoryGuide", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtReplaceSteam(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtReplaceSteam", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtRegionName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtRegionName", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtRecipeName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtRecipeName", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtQuestTitle(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtQuestTitle", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtQuestSynopsis(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtQuestSynopsis", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtQuestGuide(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtQuestGuide", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtMemo(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtMemo", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtMapName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtMapName", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtLiveStockName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtLiveStockName", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtLetter(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtLetter", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtItemName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtItemName", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtItemFlavor(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtItemFlavor", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtItemExplanation(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtItemExplanation", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtItemCategory(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtItemCategory", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtFairyOrder(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtFairyOrder", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtCharStatusEffectType(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtCharStatusEffectType", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtCharName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtCharName", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtCharJobBoardPanelName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtCharJobBoardPanelName", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtCharJobBoardPanelExplanation(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtCharJobBoardPanelExplanation", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtCharJob(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtCharJob", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtBattleSkillName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtBattleSkillName", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtBattleSkillExplanation(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtBattleSkillExplanation", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtAreaWarpPointName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtAreaWarpPointName", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtAccessoryName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtAccessoryName", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FString GetTxtAccessoryEffectType(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetTxtAccessoryEffectType", 32)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FMdCharParameter getMdCharParameter(FString& InCharID, int32 InLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:getMdCharParameter", 88)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InLevel, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMdCharParameter, 0x18)
        }
        FMdBlacksmith getMdBlacksmith(FString& InCharID, int32 InLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:getMdBlacksmith", 200)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InLevel, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMdBlacksmith, 0x18)
        }
        void GetItemSelectInfo(FString& InItemID, FString& OutText, int32& OutAddStomach)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetItemSelectInfo", 36)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutText, FString, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAddStomach, int32, 0x20)
        }
        TArray<FString> GetDebugEditItemIds(FString& InCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetDebugEditItemIds", 32)
            UE_COPY_PROPERTY_CUSTOM(InCategory, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x10)
        }
        TArray<FString> GetDebugEditItemCategories()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:GetDebugEditItemCategories", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        bool AddMapObj(FMdMapObj& InData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ShinsenMd.ShinsenMdManager:AddMapObj", 225)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InData, FMdMapObj, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xE0)
        }
    };


}
