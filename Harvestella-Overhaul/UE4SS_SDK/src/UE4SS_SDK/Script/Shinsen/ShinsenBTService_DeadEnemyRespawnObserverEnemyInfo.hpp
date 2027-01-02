#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenBTService_DeadEnemyRespawnObserverEnemyInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FShinsenBTService_DeadEnemyRespawnObserverEnemyInfo& operator=(const FShinsenBTService_DeadEnemyRespawnObserverEnemyInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString EnemyPositionID{}; // 0x0
        float RespawnTimerMax{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14

        // Functions.
    };


}
