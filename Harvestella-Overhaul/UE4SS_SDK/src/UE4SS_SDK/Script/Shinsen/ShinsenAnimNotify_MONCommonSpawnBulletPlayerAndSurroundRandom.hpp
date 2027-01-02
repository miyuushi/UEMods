#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenAnimNotify_MONCommonSpawnBulletPlayerAndSurroundRandomSpawnAreaType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AShinsenBullet;
    class AShinsenCharacter;
    class UObject;

    // Super Size: 0x38
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_MONCommonSpawnBulletPlayerAndSurroundRandom : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        bool IsNotSpawnPlayerLocation{}; // 0x38
        EShinsenAnimNotify_MONCommonSpawnBulletPlayerAndSurroundRandomSpawnAreaType SpawnAreaType{}; // 0x39
        bool IsRandomBulletPlayerBase{}; // 0x3A
        bool bIgnoreSelfRange{}; // 0x3B
        bool bInvalidLocationNotSpawn{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D
        float SpawnAreaRadiusMin{}; // 0x40
        float SpawnAreaRadiusMax{}; // 0x44
        float SpawnCollisionRadiusOverlapJudge{}; // 0x48
        int32 SpawnAreaDivideNum{}; // 0x4C
        int32 RandomSpawnNum{}; // 0x50
        uint8 padding_2[0x4]{}; // 0x54
        TSubclassOf<AShinsenBullet> Bullet{}; // 0x58
        FString BattleSkillID{}; // 0x60

        // Functions.
        static void GetPlayerAndSurroundRandomLocations(UObject* WorldContextObject, AShinsenCharacter* InOwner, bool bInIsNotSpawnPlayerLocation, EShinsenAnimNotify_MONCommonSpawnBulletPlayerAndSurroundRandomSpawnAreaType InSpawnAreaType, bool bInIsRandomBulletPlayerBase, bool bInIgnoreSelfRange, bool bInInvalidLocationNotSpawn, float InSpawnAreaRadiusMin, float InSpawnAreaRadiusMax, float InSpawnCollisionRadiusOverlapJudge, int32 InSpawnAreaDivideNum, int32 InRandomSpawnNum, TArray<FVector>& OutputLocations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotify_MONCommonSpawnBulletPlayerAndSurroundRandom:GetPlayerAndSurroundRandomLocations", 64)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenAnimNotify_MONCommonSpawnBulletPlayerAndSurroundRandom")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AShinsenCharacter*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bInIsNotSpawnPlayerLocation, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InSpawnAreaType, EShinsenAnimNotify_MONCommonSpawnBulletPlayerAndSurroundRandomSpawnAreaType, 0x11)
            UE_COPY_PROPERTY_CUSTOM(bInIsRandomBulletPlayerBase, bool, 0x12)
            UE_COPY_PROPERTY_CUSTOM(bInIgnoreSelfRange, bool, 0x13)
            UE_COPY_PROPERTY_CUSTOM(bInInvalidLocationNotSpawn, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InSpawnAreaRadiusMin, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InSpawnAreaRadiusMax, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(InSpawnCollisionRadiusOverlapJudge, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(InSpawnAreaDivideNum, int32, 0x24)
            UE_COPY_PROPERTY_CUSTOM(InRandomSpawnNum, int32, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutputLocations, TArray<FVector>, 0x30)
        }
    };


}
