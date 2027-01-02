#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/FractureEffect.hpp>
#include <UE4SS_SDK/Script/Engine/SkinnedMeshComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UDestructibleMesh;

    // Super Size: 0x6A0
    // Size: 0x780 (unaligned: 0x780, alignment: 0x10)
    class RC_UE4SS_SDK_API UDestructibleComponent : public WSDK::USkinnedMeshComponent
    {
    public:
        // Properties.
        uint8 bFractureEffectOverride : 1{}; // 0x6A0 (0x1)
        uint8 padding_1 : 1{}; // 0x6A0 (0x2)
        uint8 padding_2 : 1{}; // 0x6A0 (0x4)
        uint8 padding_3 : 1{}; // 0x6A0 (0x8)
        uint8 padding_4 : 1{}; // 0x6A0 (0x10)
        uint8 padding_5 : 1{}; // 0x6A0 (0x20)
        uint8 padding_6 : 1{}; // 0x6A0 (0x40)
        uint8 padding_7 : 1{}; // 0x6A0 (0x80)
        uint8 padding_8[0x7]{}; // 0x6A1
        TArray<FFractureEffect> FractureEffects{}; // 0x6A8
        bool bEnableHardSleeping{}; // 0x6B8
        uint8 padding_9[0x3]{}; // 0x6B9
        float LargeChunkThreshold{}; // 0x6BC
        uint8 padding_10[0x10]{}; // 0x6C0
        FMulticastScriptDelegate OnComponentFracture{}; // 0x6D0
        uint8 padding_11[0xA0]{}; // 0x6E0

        // Functions.
        void SetDestructibleMesh(UDestructibleMesh* NewMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ApexDestruction.DestructibleComponent:SetDestructibleMesh", 8)
            UE_COPY_PROPERTY_CUSTOM(NewMesh, UDestructibleMesh*, 0x0)
            UE_CALL_FUNCTION()
        }
        UDestructibleMesh* GetDestructibleMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ApexDestruction.DestructibleComponent:GetDestructibleMesh", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDestructibleMesh*, 0x0)
        }
        void ApplyRadiusDamage(float BaseDamage, FVector& HurtOrigin, float DamageRadius, float ImpulseStrength, bool bFullDamage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ApexDestruction.DestructibleComponent:ApplyRadiusDamage", 25)
            UE_COPY_PROPERTY_CUSTOM(BaseDamage, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DamageRadius, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ImpulseStrength, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bFullDamage, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HurtOrigin, FVector, 0x4)
        }
        void ApplyDamage(float DamageAmount, FVector& HitLocation, FVector& ImpulseDir, float ImpulseStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ApexDestruction.DestructibleComponent:ApplyDamage", 32)
            UE_COPY_PROPERTY_CUSTOM(DamageAmount, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ImpulseStrength, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitLocation, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpulseDir, FVector, 0x10)
        }
    };


}
