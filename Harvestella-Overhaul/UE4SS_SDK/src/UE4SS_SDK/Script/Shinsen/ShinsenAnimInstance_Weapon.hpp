#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x320 (unaligned: 0x320, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenAnimInstance_Weapon : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x2B8
        float GunAlphaLever{}; // 0x2C8
        float GunAlphaHammer{}; // 0x2CC
        float GunAlphaTrigger{}; // 0x2D0
        uint8 padding_2[0x4C]{}; // 0x2D4

        // Functions.
    };


}
