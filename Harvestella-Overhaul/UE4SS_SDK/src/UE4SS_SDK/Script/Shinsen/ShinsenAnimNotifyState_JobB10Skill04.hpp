#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AShinsenJobB10Skill04Fairy;

    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_JobB10Skill04 : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        TSubclassOf<AShinsenJobB10Skill04Fairy> JobB10Skill04Fairy{}; // 0x30

        // Functions.
    };


}
