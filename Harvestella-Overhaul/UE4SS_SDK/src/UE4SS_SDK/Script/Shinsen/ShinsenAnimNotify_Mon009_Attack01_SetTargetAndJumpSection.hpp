#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_Mon009_Attack01_SetTargetAndJumpSection : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        bool bAttackNumInclement{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        FName AttackNumBlackboardKey{}; // 0x3C
        int32 AttackNumMax{}; // 0x44
        FName LeftSectionName{}; // 0x48
        FName RightSectionName{}; // 0x50
        FName EndSectionName{}; // 0x58

        // Functions.
    };


}
