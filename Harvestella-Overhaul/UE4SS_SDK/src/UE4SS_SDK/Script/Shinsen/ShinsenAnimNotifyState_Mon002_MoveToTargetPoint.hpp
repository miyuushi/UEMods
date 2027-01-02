#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_Mon002_MoveToTargetPoint : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FName ViaNowLocationPointBlackboardKey{}; // 0x30
        FName ViaTargetLocationPointBlackboardKey{}; // 0x38
        FName ViaMoveTypeBlackboardKey{}; // 0x40
        FName MoveTotalTimeBlackboardKey{}; // 0x48
        TArray<FName> MoveControlPointBlackboardKey{}; // 0x50
        FName MoveControlPointNumBlackboardKey{}; // 0x60
        FName MoveIncTimeBlackboardKey{}; // 0x68
        FName DamageCollisionComponentName{}; // 0x70
        int32 OutMovePointNum{}; // 0x78
        int32 OutMoveFieldNum{}; // 0x7C
        FString OutMovePointPrefix{}; // 0x80
        FString OutFieldCenterPointPrefix{}; // 0x90
        FString InFieldCenterPointId{}; // 0xA0
        float FloatingMoveEaseInOutCoe{}; // 0xB0
        float FloatingMoveStartEndControlPointBaseCoe{}; // 0xB4
        float FloatingMoveLargeTurnStartEndPointCoe{}; // 0xB8
        float FloatingMoveSmallTurnStartEndPointCoe{}; // 0xBC
        float FloatingMoveBackToFieldCenterPointCoe{}; // 0xC0
        uint8 padding_1[0x4]{}; // 0xC4

        // Functions.
    };


}
