#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AShinsenBullet;

    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTService_MONCommonSpawnBulletPlayerAndSurroundRandom : public WSDK::UBTService
    {
    public:
        // Properties.
        bool IsNotSpawnPlayerLocation{}; // 0x70
        bool IsRandomBulletPlayerBase{}; // 0x71
        bool bIgnoreSelfRange{}; // 0x72
        bool bInvalidLocationNotSpawn{}; // 0x73
        float SpawnAreaRadiusMin{}; // 0x74
        float SpawnAreaRadiusMax{}; // 0x78
        float SpawnCollisionRadiusOverlapJudge{}; // 0x7C
        int32 SpawnAreaDivideNum{}; // 0x80
        int32 RandomSpawnNum{}; // 0x84
        TSubclassOf<AShinsenBullet> Bullet{}; // 0x88
        FString BattleSkillID{}; // 0x90
        float CoolDownTime{}; // 0xA0
        bool bDoFirstRun{}; // 0xA4
        uint8 padding_1[0x3]{}; // 0xA5

        // Functions.
    };


}
