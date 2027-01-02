#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x220
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API ACameraRig_Crane : public WSDK::AActor
    {
    public:
        // Properties.
        float CranePitch{}; // 0x220
        float CraneYaw{}; // 0x224
        float CraneArmLength{}; // 0x228
        bool bLockMountPitch{}; // 0x22C
        bool bLockMountYaw{}; // 0x22D
        uint8 padding_1[0x2]{}; // 0x22E
        USceneComponent* TransformComponent{}; // 0x230
        USceneComponent* CraneYawControl{}; // 0x238
        USceneComponent* CranePitchControl{}; // 0x240
        USceneComponent* CraneCameraMount{}; // 0x248

        // Functions.
    };


}
