#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenConstraintAlpha.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenKawaiiPhysicsAlpha.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenAnimInstance_Job : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x2B8
        TArray<FShinsenKawaiiPhysicsAlpha> KawaiiPhysicsAlphas{}; // 0x2C8
        TArray<FShinsenConstraintAlpha> ConstraintAlphas{}; // 0x2D8
        uint8 padding_2[0x8]{}; // 0x2E8

        // Functions.
    };


}
