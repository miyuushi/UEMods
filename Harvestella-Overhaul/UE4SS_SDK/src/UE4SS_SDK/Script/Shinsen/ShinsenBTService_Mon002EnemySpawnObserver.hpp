#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenBTService_Mon002EnemySpawnObserverSpawnNumInfo.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenBTService_Mon002EnemySpawnObserverTimerSpawnInfo.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTService_Mon002EnemySpawnObserver : public WSDK::UBTService
    {
    public:
        // Properties.
        TMap<float, FShinsenBTService_Mon002EnemySpawnObserverSpawnNumInfo> HpRateSpawnInfoMap{}; // 0x70
        TMap<int32, FShinsenBTService_Mon002EnemySpawnObserverTimerSpawnInfo> TimerSpawnInfoMap{}; // 0xC0
        TMap<int32, FShinsenBTService_Mon002EnemySpawnObserverSpawnNumInfo> ManualSpawnInfoMap{}; // 0x110
        int32 InFieldExistNumMax{}; // 0x160
        int32 OutFieldExistNumMax{}; // 0x164
        FName PhaseForCheckKeyBlackboardKey{}; // 0x168
        FName HpRateSpawnedRateBlackboardKey{}; // 0x170
        FName SpawnTimerBlackboardKey{}; // 0x178
        FName IsEnableSpawnTimerBlackboardKey{}; // 0x180
        FName ManualSpawnIdBlackboardKey{}; // 0x188
        FString SpawnCharId{}; // 0x190
        float SpawnOverlapDefaultRadius{}; // 0x1A0
        uint8 padding_1[0x4]{}; // 0x1A4
        FString InSpawnEnemyPositionIdPrefix{}; // 0x1A8
        int32 InSpawnEnemyPositionIdNum{}; // 0x1B8
        uint8 padding_2[0x4]{}; // 0x1BC
        FString OutSpawnEnemyPositionIdPrefix{}; // 0x1C0
        int32 OutFieldNum{}; // 0x1D0
        int32 OutSpawnEnemyPositionIdNum{}; // 0x1D4

        // Functions.
    };


}
