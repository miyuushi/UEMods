#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenAnimNotifyState_AttackInputPressing.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_AttackInputPressingJumpSection : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FName Section{}; // 0x30
        EShinsenAnimNotifyState_AttackInputPressing InputPressing{}; // 0x38
        bool bAttackNeedsEnhancementComboNum{}; // 0x39
        uint8 padding_1[0x6]{}; // 0x3A

        // Functions.
    };


}
