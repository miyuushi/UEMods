#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_BattleMon002_DecideMovePointByStepNum : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        int32 StepNum{}; // 0x70
        FName NowLocationPointBlackboardKey{}; // 0x74
        FName TargetLocationPointBlackboardKey{}; // 0x7C
        uint8 padding_1[0x4]{}; // 0x84
        FString OutMovePointPrefix{}; // 0x88
        int32 OutMovePointNum{}; // 0x98
        uint8 padding_2[0x4]{}; // 0x9C
        FString InMovePointPrefix{}; // 0xA0
        int32 InMovePointNum{}; // 0xB0
        uint8 padding_3[0x4]{}; // 0xB4

        // Functions.
    };


}
