#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterAIAttackType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDebugWork
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x118;
        }

        FDebugWork& operator=(const FDebugWork& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bBattleDispInfo{}; // 0x0
        bool bBattleDisableFriendAI{}; // 0x1
        bool bBattleDisableEnemyAI{}; // 0x2
        bool bBattleNoDeadPlayer{}; // 0x3
        bool bBattleNoDeadNpc{}; // 0x4
        bool bBattleNoDeadEnemy{}; // 0x5
        bool bBattleInstantDeathPlayer{}; // 0x6
        bool bBattleInstantDeathNpc{}; // 0x7
        bool bBattleInstantDeathEnemy{}; // 0x8
        bool bBattleNoDamageEnemy{}; // 0x9
        uint8 padding_1[0x2]{}; // 0xA
        int32 BattleDamageFixed{}; // 0xC
        int32 BattleDamageRandom{}; // 0x10
        bool bBattleForceCritical{}; // 0x14
        bool bBattleSkillCoolTimeNoWait{}; // 0x15
        bool bBattleIgnoreSkillRangeDistance{}; // 0x16
        bool bBattleJobCoolTimeNoWait{}; // 0x17
        bool bBattleDisableEnemySpawn{}; // 0x18
        bool bBattleDisableEnemyRespawn{}; // 0x19
        bool bBattleEnemyRespawnNoWait{}; // 0x1A
        bool bBattleFriendResurrectionNoWait{}; // 0x1B
        bool bBattleInstantBreak{}; // 0x1C
        bool bBattleDisableBreakTimer{}; // 0x1D
        bool bBattleAIAttackTypeEnabledNpc{}; // 0x1E
        bool bBattleAIAttackTypeEnabledEnemy{}; // 0x1F
        FShinsenCharacterAIAttackType BattleAIAttackTypeNpc{}; // 0x20
        FShinsenCharacterAIAttackType BattleAIAttackTypeEnemy{}; // 0x28
        TArray<bool> BattleAddAttackAttribute{}; // 0x30
        bool bBattleAddAttackAllAttribute{}; // 0x40
        bool bBattleInstantDpsGauge{}; // 0x41
        bool bFieldDisableFriendAI{}; // 0x42
        bool bFieldDisableEnemyAI{}; // 0x43
        int32 FieldEnemySensingShow{}; // 0x44
        bool bFieldDisableItemClose{}; // 0x48
        bool bSoundDisableBgm{}; // 0x49
        bool bSoundDisableSe{}; // 0x4A
        bool bSoundReport{}; // 0x4B
        uint8 padding_2[0x4]{}; // 0x4C
        FString SoundBgmID{}; // 0x50
        FString StartMap{}; // 0x60
        bool bDisableSleep{}; // 0x70
        bool bInfinityJump{}; // 0x71
        bool bSprintSpeedUp{}; // 0x72
        uint8 padding_3[0x5]{}; // 0x73
        FString StartEvent{}; // 0x78
        int32 WorldMapTimeStep{}; // 0x88
        float WorldMapWalkSpeed{}; // 0x8C
        int32 DebugControlMode{}; // 0x90
        uint8 padding_4[0x4]{}; // 0x94
        FString DebugSkeletalMeshDataTableRow{}; // 0x98
        FString DebugPlayerSkeletalMeshDataTableRow{}; // 0xA8
        int32 DebugMenuPageSelect{}; // 0xB8
        bool bEventScriptDisable{}; // 0xBC
        bool bEventScriptDebugDisp{}; // 0xBD
        bool bEventSkipEnable{}; // 0xBE
        bool bNavmeshBuildWaitTimeEnabled{}; // 0xBF
        float NavmeshBuildWaitTime{}; // 0xC0
        bool bSystemDispMemory{}; // 0xC4
        uint8 padding_5[0x3]{}; // 0xC5
        int32 StartTimeHour{}; // 0xC8
        bool bTimeDispInfo{}; // 0xCC
        uint8 padding_6[0x3]{}; // 0xCD
        FString MainWorldStartMap{}; // 0xD0
        int32 MapChangeIndex{}; // 0xE0
        bool bUIHideDebugInfo{}; // 0xE4
        bool bUIHideFieldClock{}; // 0xE5
        bool bUIHideFieldFieldMiniMap{}; // 0xE6
        bool bUIHideFieldFieldGauge{}; // 0xE7
        bool bUIHideFieldFieldButton{}; // 0xE8
        bool bUIHideFieldFieldActionInfo{}; // 0xE9
        bool bUIHideField3dGauge{}; // 0xEA
        bool bUIHideFieldItemSelect{}; // 0xEB
        bool bUIHideFieldBreak{}; // 0xEC
        bool bUIHideFieldAreaName{}; // 0xED
        bool bUIHideFieldQuestGuide{}; // 0xEE
        bool bUIHideDamageNumber{}; // 0xEF
        FString PlayerCharID{}; // 0xF0
        bool bPlayerAnimInfo{}; // 0x100
        uint8 padding_7[0x3]{}; // 0x101
        int32 DebugLayoutGuideMode{}; // 0x104
        bool bNavigationInfo{}; // 0x108
        bool bStreamingInfo{}; // 0x109
        bool bCameraDisableMapParameter{}; // 0x10A
        bool bDispMiniMapInfo{}; // 0x10B
        bool bShortenFishingTime{}; // 0x10C
        bool bDebugNPCSchedule{}; // 0x10D
        bool bIsTrial{}; // 0x10E
        bool bIsSalesRegionAsia{}; // 0x10F
        bool bSaveDataNoEncrypt{}; // 0x110
        uint8 padding_8[0x7]{}; // 0x111

        // Functions.
    };


}
