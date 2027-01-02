#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>

namespace WSDK
{
    class UAnimMontage;
    class UAnimSequence;

    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_PlayWeaponAnim : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        UAnimSequence* AnimSequence{}; // 0x38
        UAnimMontage* AnimMontage{}; // 0x40
        float BlendInTime{}; // 0x48
        float BlendOutTime{}; // 0x4C

        // Functions.
    };


}
