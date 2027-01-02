#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_CameraShake : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        int32 CameraShakeFrame{}; // 0x38
        float CameraShakeScale{}; // 0x3C
        float DistNear{}; // 0x40
        float DistFar{}; // 0x44

        // Functions.
    };


}
