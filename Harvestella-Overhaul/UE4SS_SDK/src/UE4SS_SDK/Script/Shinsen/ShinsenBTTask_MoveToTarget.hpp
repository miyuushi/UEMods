#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_MoveToTarget : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FBlackboardKeySelector MoveToTargetKey{}; // 0x70
        bool bJudgeNotGoalTimeOut{}; // 0x98
        uint8 padding_1[0x3]{}; // 0x99
        float NotGoalTimeOutTime{}; // 0x9C
        bool bTaskFailedNotGoalTimeOut{}; // 0xA0
        uint8 padding_2[0x3]{}; // 0xA1
        float AcceptanceRadius{}; // 0xA4
        float AcceptanceRadiusRandomDeviation{}; // 0xA8
        float TaskFailedDeltaMovingDistance{}; // 0xAC

        // Functions.
    };


}
