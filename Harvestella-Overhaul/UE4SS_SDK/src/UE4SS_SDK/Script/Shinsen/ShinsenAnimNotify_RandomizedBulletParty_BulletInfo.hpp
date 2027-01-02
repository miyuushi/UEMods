#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AShinsenBullet;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenAnimNotify_RandomizedBulletParty_BulletInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FShinsenAnimNotify_RandomizedBulletParty_BulletInfo& operator=(const FShinsenAnimNotify_RandomizedBulletParty_BulletInfo& Other)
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

        // Functions.
    };


}
