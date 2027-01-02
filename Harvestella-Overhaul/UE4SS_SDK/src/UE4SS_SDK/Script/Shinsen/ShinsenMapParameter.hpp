#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMapParameter : public WSDK::AActor
    {
    public:
        // Properties.
        bool bOverrideCameraArmLength{}; // 0x220
        uint8 padding_1[0x3]{}; // 0x221
        float CameraArmLength{}; // 0x224
        bool bOverrideCameraArmHeight{}; // 0x228
        uint8 padding_2[0x3]{}; // 0x229
        float CameraArmHeight{}; // 0x22C
        bool bOverrideCameraFOV{}; // 0x230
        uint8 padding_3[0x3]{}; // 0x231
        float CameraFOV{}; // 0x234
        bool bOverrideWalkSpeed{}; // 0x238
        uint8 padding_4[0x3]{}; // 0x239
        float WalkSpeed{}; // 0x23C

        // Functions.
    };


}
