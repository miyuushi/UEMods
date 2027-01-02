#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_AttackCancel : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        bool bAttack{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        FName AttackSection{}; // 0x34
        float AttackSectionBlendTime{}; // 0x3C
        int32 AttackNeedsEnhancementComboNum{}; // 0x40
        bool bJump{}; // 0x44
        bool bJobChange{}; // 0x45
        bool bDodge{}; // 0x46
        bool bSkillU{}; // 0x47
        bool bSkillL{}; // 0x48
        bool bSkillB{}; // 0x49
        bool bSkillR{}; // 0x4A
        uint8 padding_2[0x5]{}; // 0x4B

        // Functions.
    };


}
