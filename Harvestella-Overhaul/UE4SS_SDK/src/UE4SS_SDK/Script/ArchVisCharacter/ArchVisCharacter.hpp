#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Character.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x4C0
    // Size: 0x520 (unaligned: 0x520, alignment: 0x10)
    class RC_UE4SS_SDK_API AArchVisCharacter : public WSDK::ACharacter
    {
    public:
        // Properties.
        FString LookUpAxisName{}; // 0x4B8
        FString LookUpAtRateAxisName{}; // 0x4C8
        FString TurnAxisName{}; // 0x4D8
        FString TurnAtRateAxisName{}; // 0x4E8
        FString MoveForwardAxisName{}; // 0x4F8
        FString MoveRightAxisName{}; // 0x508
        float MouseSensitivityScale_Pitch{}; // 0x518
        float MouseSensitivityScale_Yaw{}; // 0x51C

        // Functions.
    };


}
