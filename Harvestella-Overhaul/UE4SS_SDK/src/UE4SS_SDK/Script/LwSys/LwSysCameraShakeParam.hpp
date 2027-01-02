#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLwSysCameraShakeParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FLwSysCameraShakeParam& operator=(const FLwSysCameraShakeParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUseNoise{}; // 0x0
        bool bSingleInstance{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float Duration{}; // 0x4
        float BlendInTime{}; // 0x8
        float BlendOutTime{}; // 0xC
        FVector LocAmplitude{}; // 0x10
        FVector LocFrequency{}; // 0x1C
        FRotator RotAmplitude{}; // 0x28
        FRotator RotFrequency{}; // 0x34
        uint8 padding_2[0x8]{}; // 0x40

        // Functions.
    };


}
