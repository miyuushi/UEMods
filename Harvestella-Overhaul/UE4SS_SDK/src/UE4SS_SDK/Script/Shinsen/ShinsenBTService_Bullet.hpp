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
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTService_Bullet : public WSDK::UBTService
    {
    public:
        // Properties.
        TSubclassOf<AShinsenBullet> Bullet{}; // 0x70
        FString BattleSkillID{}; // 0x78

        // Functions.
    };


}
