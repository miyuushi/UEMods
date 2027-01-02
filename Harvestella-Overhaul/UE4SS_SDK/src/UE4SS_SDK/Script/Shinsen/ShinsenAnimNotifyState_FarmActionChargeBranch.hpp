#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmAction.hpp>

namespace WSDK
{
    class UAnimMontage;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_FarmActionChargeBranch : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        EFarmAction FarmAction{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        UAnimMontage* NextMontage{}; // 0x38

        // Functions.
    };


}
