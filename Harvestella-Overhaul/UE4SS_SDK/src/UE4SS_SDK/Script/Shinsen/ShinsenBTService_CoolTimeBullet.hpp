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
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTService_CoolTimeBullet : public WSDK::UBTService
    {
    public:
        // Properties.
        TSubclassOf<AShinsenBullet> Bullet{}; // 0x70
        FString BattleSkillID{}; // 0x78
        float CoolDownTime{}; // 0x88
        bool bDoFirstRun{}; // 0x8C
        uint8 padding_1[0x3]{}; // 0x8D
        int32 LoopCount{}; // 0x90
        uint8 padding_2[0x4]{}; // 0x94

        // Functions.
    };


}
