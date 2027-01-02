#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenBTService_DeadEnemyRespawnObserverEnemyInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTService_DeadEnemyRespawnObserver : public WSDK::UBTService
    {
    public:
        // Properties.
        TArray<FShinsenBTService_DeadEnemyRespawnObserverEnemyInfo> EnemyInfos{}; // 0x70

        // Functions.
    };


}
