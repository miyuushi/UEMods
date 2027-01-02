#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterCollisionParam.hpp>

namespace WSDK
{
    class AActor;
    class AShinsenCharacter;
    class UPrimitiveComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_Collision : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void MapHit(FShinsenCharacterCollisionParam& InParam, AActor* InOtherActor, UPrimitiveComponent* InOtherComp, FVector InNormalImpulse, FHitResult& InHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Collision:MapHit", 292)
            UE_COPY_PROPERTY_CUSTOM(InOtherActor, AActor*, 0x80)
            UE_COPY_PROPERTY_CUSTOM(InOtherComp, UPrimitiveComponent*, 0x88)
            UE_COPY_VECTOR(InNormalImpulse, 0x90)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParam, FShinsenCharacterCollisionParam, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InHit, FHitResult, 0x9C)
        }
        int32 GetCollisionDefenseId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Collision:GetCollisionDefenseId", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        AShinsenCharacter* GetCollisionCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Collision:GetCollisionCharacter", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x0)
        }
        int32 GetCollisionAttackId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Collision:GetCollisionAttackId", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void DamageHit(FShinsenCharacterCollisionParam& InParam, AActor* InAttacker)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Collision:DamageHit", 136)
            UE_COPY_PROPERTY_CUSTOM(InAttacker, AActor*, 0x80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParam, FShinsenCharacterCollisionParam, 0x0)
        }
        void AttackHit(FShinsenCharacterCollisionParam& InParam, AActor* InDefender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Collision:AttackHit", 136)
            UE_COPY_PROPERTY_CUSTOM(InDefender, AActor*, 0x80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InParam, FShinsenCharacterCollisionParam, 0x0)
        }
    };


}
