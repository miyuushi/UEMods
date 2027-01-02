#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_KawaiiPhysicsAlpha : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FName Tag{}; // 0x30
        float AlphaBegin{}; // 0x38
        float AlphaEnd{}; // 0x3C

        // Functions.
    };


}
