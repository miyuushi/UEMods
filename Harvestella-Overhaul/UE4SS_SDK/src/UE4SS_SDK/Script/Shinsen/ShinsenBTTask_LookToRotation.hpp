#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTTask_LookToRotationTarget.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_LookToRotation : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        int32 Index{}; // 0x70
        float MoveTime{}; // 0x74
        EShinsenBTTask_LookToRotationTarget TargetType{}; // 0x78
        uint8 padding_1[0x3]{}; // 0x79
        FName BoneName{}; // 0x7C
        FVector LookAtLocation{}; // 0x84
        float Alpha{}; // 0x90
        bool bKeepWatching{}; // 0x94
        bool bTaskeFinishedSmooting{}; // 0x95
        uint8 padding_2[0x2]{}; // 0x96
        float SmootingVelocity{}; // 0x98
        FName LockBaseSocketName{}; // 0x9C
        bool bVerticalLock{}; // 0xA4
        bool bHorizontalLock{}; // 0xA5
        uint8 padding_3[0x2]{}; // 0xA6

        // Functions.
    };


}
