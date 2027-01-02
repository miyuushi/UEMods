#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTTask_BattleMon002_DecideMovePointByRandomType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_BattleMon002_DecideMovePointByRandom : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        EShinsenBTTask_BattleMon002_DecideMovePointByRandomType RandomType{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float Skill03SpPointWeight{}; // 0x74
        FName NowLocationPointBlackboardKey{}; // 0x78
        FName TargetLocationPointBlackboardKey{}; // 0x80
        FString OutMovePointPrefix{}; // 0x88
        int32 OutMovePointNum{}; // 0x98
        int32 OutMoveFieldNum{}; // 0x9C
        FString InMovePointPrefix{}; // 0xA0
        int32 InMovePointNum{}; // 0xB0
        uint8 padding_2[0x4]{}; // 0xB4
        FString SpMovePointPrefix{}; // 0xB8
        FString OutFieldCenterPointPrefix{}; // 0xC8
        FString InFieldCenterPointId{}; // 0xD8

        // Functions.
    };


}
