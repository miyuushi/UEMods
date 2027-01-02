#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenAnimNotify_BulletByBlackboardBulletValueTypes.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenAnimNotify_BulletByBlackboardConditions.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AShinsenBullet;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenAnimNotify_BulletByBlackboardBulletSpawnInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FShinsenAnimNotify_BulletByBlackboardBulletSpawnInfo& operator=(const FShinsenAnimNotify_BulletByBlackboardBulletSpawnInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<AShinsenBullet> Bullet{}; // 0x0
        FString OverrideBattleSkillID{}; // 0x8
        FVector AddLocation{}; // 0x18
        FRotator AddRotation{}; // 0x24
        EShinsenAnimNotify_BulletByBlackboardBulletValueTypes ValueType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FName BlackboardKey{}; // 0x34
        int32 ValueS32{}; // 0x3C
        float ValueF32{}; // 0x40
        bool ValueBool{}; // 0x44
        EShinsenAnimNotify_BulletByBlackboardConditions Conditions{}; // 0x45
        uint8 padding_2[0x2]{}; // 0x46

        // Functions.
    };


}
