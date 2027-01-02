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
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_BattleMon002_DecideMovePointByPoint : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        int32 PointNo{}; // 0x70
        FName TargetLocationPointBlackboardKey{}; // 0x74
        uint8 padding_1[0x4]{}; // 0x7C
        FString OutMovePointPrefix{}; // 0x80
        int32 OutMovePointNum{}; // 0x90
        uint8 padding_2[0x4]{}; // 0x94
        FString InMovePointPrefix{}; // 0x98
        int32 InMovePointNum{}; // 0xA8
        uint8 padding_3[0x4]{}; // 0xAC

        // Functions.
    };


}
