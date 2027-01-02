#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Engine/ECameraShakePlaySpace.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_CameraShake2 : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        bool bDistEnabled{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        float DistNear{}; // 0x3C
        float DistFar{}; // 0x40
        bool bSingleInstance{}; // 0x44
        uint8 padding_2[0x3]{}; // 0x45
        float Duration{}; // 0x48
        float BlendInTime{}; // 0x4C
        float BlendOutTime{}; // 0x50
        FVector LocAmplitude{}; // 0x54
        FVector LocFrequency{}; // 0x60
        FRotator RotAmplitude{}; // 0x6C
        FRotator RotFrequency{}; // 0x78
        float Scale{}; // 0x84
        ECameraShakePlaySpace PlaySpace{}; // 0x88
        uint8 padding_3[0x7]{}; // 0x89

        // Functions.
    };


}
