#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_MoveToTargetByTime : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        float MaxDistance{}; // 0x30
        bool bStopNearTarget{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        float StopDistanceFromTarget{}; // 0x38
        FName StopMontageSectionName{}; // 0x3C
        uint8 padding_2[0x4]{}; // 0x44

        // Functions.
    };


}
