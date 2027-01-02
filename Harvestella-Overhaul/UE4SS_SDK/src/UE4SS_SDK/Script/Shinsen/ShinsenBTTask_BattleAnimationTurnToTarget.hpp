#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_BattleAnimationTurnToTarget : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        bool bUseBlackboard{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        FBlackboardKeySelector KeyTarget{}; // 0x78
        float BeforeDelay{}; // 0xA0
        float AfterDelay{}; // 0xA4
        float AnimationSpeed{}; // 0xA8
        float IgroneAngle{}; // 0xAC
        float ClampAngle{}; // 0xB0
        float ActorRotationSpeed{}; // 0xB4

        // Functions.
    };


}
