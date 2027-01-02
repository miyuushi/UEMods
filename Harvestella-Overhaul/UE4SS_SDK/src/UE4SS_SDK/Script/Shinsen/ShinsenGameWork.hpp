#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/Shinsen/Accessory.hpp>
#include <UE4SS_SDK/Script/Shinsen/AchievementCraftCount.hpp>
#include <UE4SS_SDK/Script/Shinsen/AchievementFarmActionCount.hpp>
#include <UE4SS_SDK/Script/Shinsen/AchievementFarmItemCount.hpp>
#include <UE4SS_SDK/Script/Shinsen/AchievementFarmPetCount.hpp>
#include <UE4SS_SDK/Script/Shinsen/AchievementItemCount.hpp>
#include <UE4SS_SDK/Script/Shinsen/AchievementMoneyCount.hpp>
#include <UE4SS_SDK/Script/Shinsen/BreakGaugeWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterSaveWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/CropGrowthData.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmFieldType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EWeather.hpp>
#include <UE4SS_SDK/Script/Shinsen/EnemyDeadGlobalTime.hpp>
#include <UE4SS_SDK/Script/Shinsen/FarmFacility.hpp>
#include <UE4SS_SDK/Script/Shinsen/FarmProcessingMachine.hpp>
#include <UE4SS_SDK/Script/Shinsen/FieldItemSelectPage.hpp>
#include <UE4SS_SDK/Script/Shinsen/FieldPickingWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/Item.hpp>
#include <UE4SS_SDK/Script/Shinsen/JobSaveWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/LetterWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/LiveStockWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/MapAreaOpenFlag.hpp>
#include <UE4SS_SDK/Script/Shinsen/PetWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/PictureBookEnemy.hpp>
#include <UE4SS_SDK/Script/Shinsen/PlacedItem.hpp>
#include <UE4SS_SDK/Script/Shinsen/PlayerIndividuality.hpp>
#include <UE4SS_SDK/Script/Shinsen/QuestWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/RecipeWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterJobSlots.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShopStock.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xAA0 (unaligned: 0xAA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FShinsenGameWork
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xAA0;
        }

        FShinsenGameWork& operator=(const FShinsenGameWork& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bInitialized{}; // 0x0
        bool bContinue{}; // 0x1
        uint8 padding_1[0x6]{}; // 0x2
        TArray<FItem> BackpackItems{}; // 0x8
        int32 BackpackLevel{}; // 0x18
        int32 ItemsMax{}; // 0x1C
        TMap<FString, FAccessory> Accessories{}; // 0x20
        TMap<FString, int32> StorageBoxItems{}; // 0x70
        TMap<FString, int32> ShipItems{}; // 0xC0
        int64 ShipResult{}; // 0x110
        int64 Money{}; // 0x118
        int32 GlobalTime{}; // 0x120
        uint8 padding_2[0x4]{}; // 0x124
        TMap<FString, FShopStock> ShopStock{}; // 0x128
        TMap<FString, FRecipeWork> Recipes{}; // 0x178
        TMap<FString, FFieldPickingWork> FieldPickings{}; // 0x1C8
        TMap<FString, FLetterWork> Letters{}; // 0x218
        TMap<FString, FQuestWork> Quests{}; // 0x268
        int32 FarmExpandLevel{}; // 0x2B8
        uint8 padding_3[0x4]{}; // 0x2BC
        TArray<FCropGrowthData> CropGrowthWork{}; // 0x2C0
        TArray<FCropGrowthData> CropGrowthWorkWater{}; // 0x2D0
        TArray<FCropGrowthData> CropGrowthWorkCave{}; // 0x2E0
        TArray<EFarmFieldType> FarmFieldStatus{}; // 0x2F0
        TArray<FFarmFacility> FarmFacilities{}; // 0x300
        TArray<FFarmProcessingMachine> ProcessingMachineWork{}; // 0x310
        TArray<int32> FarmActionLevel{}; // 0x320
        TArray<int32> FarmActionStaminaLevel{}; // 0x330
        TArray<FFieldItemSelectPage> FieldItemSelectPages{}; // 0x340
        int32 FieldItemSelectPageIndex{}; // 0x350
        int32 FieldItemSelectCursorIndex{}; // 0x354
        TMap<FString, FString> CharName{}; // 0x358
        TMap<FString, FCharacterSaveWork> CharacterSaveWork{}; // 0x3A8
        FPlayerIndividuality PlayerIndividuality{}; // 0x3F8
        ECharacterJobType PlayerJobType{}; // 0x3FD
        uint8 padding_4[0x2]{}; // 0x3FE
        FShinsenCharacterJobSlots PlayerJobSlots{}; // 0x400
        TArray<FJobSaveWork> PlayerJobSaveWork{}; // 0x440
        TArray<FString> FriendCharIds{}; // 0x450
        TMap<FString, FEnemyDeadGlobalTime> EnemyDeadGlobalTime{}; // 0x460
        TMap<FString, FBreakGaugeWork> BreakGaugeWork{}; // 0x4B0
        TMap<FString, FMapAreaOpenFlag> MapAreaOpenFlag{}; // 0x500
        TSet<FString> OpenedMiniMapIDs{}; // 0x550
        FPetWork PetWork{}; // 0x5A0
        FLiveStockWork LiveStock{}; // 0x5C0
        TMap<FString, int32> Achievement{}; // 0x620
        TMap<FString, FAchievementItemCount> AchievementItem{}; // 0x670
        TMap<FString, FAchievementCraftCount> AchievementCraft{}; // 0x6C0
        TMap<FString, FAchievementFarmItemCount> AchievementFarmItem{}; // 0x710
        TArray<FAchievementFarmActionCount> AchievementFarmAction{}; // 0x760
        TArray<FAchievementFarmPetCount> AchievementFarmPetCount{}; // 0x770
        FAchievementMoneyCount AchievementMoneyCount{}; // 0x780
        TMap<FString, int32> AchievementMoneyCountUseShop{}; // 0x788
        TMap<FString, bool> FairyOrder{}; // 0x7D8
        TMap<FString, bool> Delivery{}; // 0x828
        TMap<FString, bool> BreakTime{}; // 0x878
        TMap<int32, FPlacedItem> PlacedItem{}; // 0x8C8
        TMap<FString, FPictureBookEnemy> PictureBookEnemy{}; // 0x918
        TMap<FString, int32> FishRecord{}; // 0x968
        TArray<EWeather> Weather{}; // 0x9B8
        TArray<EWeather> PastWeather{}; // 0x9C8
        uint8 padding_5[0x4]{}; // 0x9D8
        FName NextMap{}; // 0x9DC
        FName NextPoint{}; // 0x9E4
        FName SaveAreaWarpID{}; // 0x9EC
        uint8 padding_6[0x74]{}; // 0x9F4
        TArray<FString> ProhibitedItems{}; // 0xA68
        bool bNoDecreaseHp{}; // 0xA78
        bool bNoDecreaseStamina{}; // 0xA79
        uint8 padding_7[0x2]{}; // 0xA7A
        int32 LowerLimitHp{}; // 0xA7C
        int32 LowerLimitStamina{}; // 0xA80
        bool bIsTimeElapseEnabled{}; // 0xA84
        uint8 padding_8[0x3]{}; // 0xA85
        FDateTime SaveTime{}; // 0xA88
        int32 FriendshipAddCount{}; // 0xA90
        int32 FishCountInDay{}; // 0xA94
        int32 TotalShippingMoney{}; // 0xA98
        uint8 padding_9[0x4]{}; // 0xA9C

        // Functions.
    };


}
