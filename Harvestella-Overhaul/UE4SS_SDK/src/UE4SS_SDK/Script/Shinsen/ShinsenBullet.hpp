#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Shinsen/EBulletSpawnLocationBase.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenBulletCollisionParam.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterCollisionParam.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AShinsenBullet;
    class AShinsenCharacter;
    class UProjectileMovementComponent;
    class UShinsenCollisionAttackComponent;
    class USphereComponent;

    // Super Size: 0x220
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenBullet : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x220
        TArray<FShinsenBulletCollisionParam> CollisionParam{}; // 0x228
        bool bIgnoreMap{}; // 0x238
        uint8 padding_2[0x3]{}; // 0x239
        float LifeTime{}; // 0x23C
        EBulletSpawnLocationBase SpawnLocationBase{}; // 0x240
        uint8 padding_3[0x3]{}; // 0x241
        float ForwardOffset{}; // 0x244
        FName SocketName{}; // 0x248
        FVector SocketOffsetLocation{}; // 0x250
        FVector WorldLocation{}; // 0x25C
        FRotator WorldRotation{}; // 0x268
        float TargetNotExistForwardOffset{}; // 0x274
        bool bSpawnLookAtTarget{}; // 0x278
        bool bFriendlyFire{}; // 0x279
        uint8 padding_4[0x6]{}; // 0x27A
        USphereComponent* SphereComponent{}; // 0x280
        UShinsenCollisionAttackComponent* CollisionAttack{}; // 0x288
        int32 CollisionDefenseId{}; // 0x290
        uint8 padding_5[0x4]{}; // 0x294
        UProjectileMovementComponent* Movement{}; // 0x298
        AShinsenCharacter* Parent{}; // 0x2A0
        AShinsenCharacter* Target{}; // 0x2A8
        float LifeTimer{}; // 0x2B0
        uint8 padding_6[0x4]{}; // 0x2B4
        FString BattleSkillID{}; // 0x2B8
        uint8 padding_7[0x8]{}; // 0x2C8

        // Functions.
        static AShinsenBullet* SpawnFromIdAtLocation(AShinsenCharacter* InParent, FString& InBattleSkillID, FVector InLocation, FRotator InRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBullet:SpawnFromIdAtLocation", 56)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenBullet")
            UE_COPY_PROPERTY_CUSTOM(InParent, AShinsenCharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBattleSkillID, FString, 0x8)
            UE_COPY_VECTOR(InLocation, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Roll, 0x24, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenBullet*, 0x30)
        }
        static AShinsenBullet* SpawnFromId(AShinsenCharacter* InParent, FString& InBattleSkillID, FVector InAddLocation, FRotator InAddRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBullet:SpawnFromId", 56)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenBullet")
            UE_COPY_PROPERTY_CUSTOM(InParent, AShinsenCharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBattleSkillID, FString, 0x8)
            UE_COPY_VECTOR(InAddLocation, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InAddRotation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InAddRotation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InAddRotation.Roll, 0x24, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenBullet*, 0x30)
        }
        static AShinsenBullet* SpawnFromClassAtLocation(AShinsenCharacter* InParent, FString& InBattleSkillID, TSubclassOf<AShinsenBullet> InClass, FVector InLocation, FRotator InRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBullet:SpawnFromClassAtLocation", 64)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenBullet")
            UE_COPY_PROPERTY_CUSTOM(InParent, AShinsenCharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBattleSkillID, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<AShinsenBullet>, 0x18)
            UE_COPY_VECTOR(InLocation, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Pitch, 0x2C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Yaw, 0x2C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InRotation.Roll, 0x2C, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenBullet*, 0x38)
        }
        static AShinsenBullet* SpawnFromClass(AShinsenCharacter* InParent, FString& InBattleSkillID, TSubclassOf<AShinsenBullet> InClass, FVector InAddLocation, FRotator InAddRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBullet:SpawnFromClass", 64)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenBullet")
            UE_COPY_PROPERTY_CUSTOM(InParent, AShinsenCharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBattleSkillID, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InClass, TSubclassOf<AShinsenBullet>, 0x18)
            UE_COPY_VECTOR(InAddLocation, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InAddRotation.Pitch, 0x2C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InAddRotation.Yaw, 0x2C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InAddRotation.Roll, 0x2C, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenBullet*, 0x38)
        }
        void SetNextTickDestroy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBullet:SetNextTickDestroy", 0)
            UE_CALL_FUNCTION()
        }
        AShinsenCharacter* GetTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBullet:GetTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x0)
        }
        void AddVelocity(float InSpeed, float InDeltaTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBullet:AddVelocity", 8)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        int32 AddCollision(FShinsenCharacterCollisionParam& InParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenBullet:AddCollision", 132)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParam, FShinsenCharacterCollisionParam, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x80)
        }
    };


}
