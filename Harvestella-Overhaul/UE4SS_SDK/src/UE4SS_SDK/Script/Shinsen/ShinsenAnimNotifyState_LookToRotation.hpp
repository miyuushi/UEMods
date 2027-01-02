#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenAnimNotifyState_LookToRotationTarget.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_LookToRotation : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        int32 Index{}; // 0x30
        EShinsenAnimNotifyState_LookToRotationTarget TargetType{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        FName BoneName{}; // 0x38
        FVector LookAtLocation{}; // 0x40
        float Alpha{}; // 0x4C
        bool bKeepWatching{}; // 0x50
        bool bTaskeFinishedSmooting{}; // 0x51
        uint8 padding_2[0x2]{}; // 0x52
        float SmootingVelocity{}; // 0x54
        uint8 padding_3[0x8]{}; // 0x58

        // Functions.
    };


}
