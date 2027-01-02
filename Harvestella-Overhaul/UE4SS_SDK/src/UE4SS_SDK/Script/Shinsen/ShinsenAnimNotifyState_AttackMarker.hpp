#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAttackMakerSpawnParam.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_AttackMarker : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FShinsenAttackMakerSpawnParam SpawnParam{}; // 0x30

        // Functions.
    };


}
