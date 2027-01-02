#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AShinsenBullet;

    // Super Size: 0x38
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_BulletParty : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        TSubclassOf<AShinsenBullet> Bullet{}; // 0x38
        FString OverrideBattleSkillID{}; // 0x40
        FVector AddLocation{}; // 0x50
        FRotator AddRotation{}; // 0x5C

        // Functions.
    };


}
