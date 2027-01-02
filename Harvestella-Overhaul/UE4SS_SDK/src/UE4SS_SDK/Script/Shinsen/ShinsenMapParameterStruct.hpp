#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FShinsenMapParameterStruct
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FShinsenMapParameterStruct& operator=(const FShinsenMapParameterStruct& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bOverrideCameraArmLength{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float CameraArmLength{}; // 0x4
        bool bOverrideCameraArmHeight{}; // 0x8
        uint8 padding_2[0x3]{}; // 0x9
        float CameraArmHeight{}; // 0xC
        bool bOverrideCameraFOV{}; // 0x10
        uint8 padding_3[0x3]{}; // 0x11
        float CameraFOV{}; // 0x14
        bool bOverrideWalkSpeed{}; // 0x18
        uint8 padding_4[0x3]{}; // 0x19
        float WalkSpeed{}; // 0x1C

        // Functions.
    };


}
