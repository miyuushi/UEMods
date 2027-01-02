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
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_BattleMon002_MoveToTargetPoint : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        bool bForceDiveMove{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FName NowLocationPointBlackboardKey{}; // 0x74
        FName TargetLocationPointBlackboardKey{}; // 0x7C
        FName ViaNowLocationPointBlackboardKey{}; // 0x84
        FName ViaTargetLocationPointBlackboardKey{}; // 0x8C
        FName ViaMoveTypeBlackboardKey{}; // 0x94
        uint8 padding_2[0x4]{}; // 0x9C
        FString OutMovePointPrefix{}; // 0xA0
        int32 OutMovePointNum{}; // 0xB0
        int32 OutMoveFieldNum{}; // 0xB4
        FString InMovePointPrefix{}; // 0xB8
        int32 InMovePointNum{}; // 0xC8
        uint8 padding_3[0x4]{}; // 0xCC

        // Functions.
    };


}
