#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmAction.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_FarmActionChargeCheck : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        EFarmAction FarmAction{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FName ChargedSectionName{}; // 0x34
        FName NoChargeSectionName{}; // 0x3C
        uint8 padding_2[0x4]{}; // 0x44

        // Functions.
    };


}
