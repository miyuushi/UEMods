#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenBTService_Mon002EnemySpawnObserverSpawnNumInfo.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FShinsenBTService_Mon002EnemySpawnObserverTimerSpawnInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FShinsenBTService_Mon002EnemySpawnObserverTimerSpawnInfo& operator=(const FShinsenBTService_Mon002EnemySpawnObserverTimerSpawnInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float SpawnInterval{}; // 0x0
        FShinsenBTService_Mon002EnemySpawnObserverSpawnNumInfo SpawnNumInfo{}; // 0x4

        // Functions.
    };


}
