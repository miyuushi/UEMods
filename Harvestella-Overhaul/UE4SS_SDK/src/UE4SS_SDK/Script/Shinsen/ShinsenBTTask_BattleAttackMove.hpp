#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_BattleAttackMove : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        bool bJudgeNotGoalTimeOut{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float NotGoalTimeOutTime{}; // 0x74
        bool bTaskFailedNotGoalTimeOut{}; // 0x78
        uint8 padding_2[0x3]{}; // 0x79
        FName NotGoalTimeOutBlackboardKey{}; // 0x7C
        uint8 padding_3[0x4]{}; // 0x84

        // Functions.
    };


}
