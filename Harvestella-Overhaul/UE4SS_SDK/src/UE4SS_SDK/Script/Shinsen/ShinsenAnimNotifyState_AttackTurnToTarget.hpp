#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_AttackTurnToTarget : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        float RotationRatePlayer{}; // 0x30
        float RotationRateAI{}; // 0x34

        // Functions.
    };


}
