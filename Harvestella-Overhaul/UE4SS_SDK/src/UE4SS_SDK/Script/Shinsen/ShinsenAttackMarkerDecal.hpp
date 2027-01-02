#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DecalActor.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAttackMakerSpawnParam.hpp>

namespace WSDK
{
    class AActor;
    class AShinsenAttackMarkerDecal;

    // Super Size: 0x228
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenAttackMarkerDecal : public WSDK::ADecalActor
    {
    public:
        // Properties.
        uint8 padding_1[0xA0]{}; // 0x228
        AActor* Parent{}; // 0x2C8

        // Functions.
        static AShinsenAttackMarkerDecal* Spawn(AActor* InParent, float InLifeTime, FShinsenAttackMakerSpawnParam& InSpawnParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAttackMarkerDecal:Spawn", 128)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenAttackMarkerDecal")
            UE_COPY_PROPERTY_CUSTOM(InParent, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InLifeTime, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSpawnParam, FShinsenAttackMakerSpawnParam, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(AShinsenAttackMarkerDecal*, 0x78)
        }
        void AttackMarkerInitialize(FShinsenAttackMakerSpawnParam& InSpawnParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAttackMarkerDecal:AttackMarkerInitialize", 104)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSpawnParam, FShinsenAttackMakerSpawnParam, 0x0)
        }
    };


}
