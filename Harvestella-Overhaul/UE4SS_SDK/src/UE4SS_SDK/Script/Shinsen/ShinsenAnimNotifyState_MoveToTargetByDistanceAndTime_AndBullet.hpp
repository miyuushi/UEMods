#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AShinsenBullet;

    // Super Size: 0x30
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_MoveToTargetByDistanceAndTime_AndBullet : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        float Distance{}; // 0x30
        int32 BulletNum{}; // 0x34
        TSubclassOf<AShinsenBullet> Bullet{}; // 0x38
        FString OverrideBattleSkillID{}; // 0x40
        FVector AddLocation{}; // 0x50
        FRotator AddRotation{}; // 0x5C
        FName TotalTimeBlackboardKey{}; // 0x68
        FName IncTimeBlackboardKey{}; // 0x70

        // Functions.
    };


}
