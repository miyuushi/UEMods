#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterAttachCameraBlendParam.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_AttachCamera : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FVector Location{}; // 0x30
        FRotator Rotation{}; // 0x3C
        float FieldOfView{}; // 0x48
        FShinsenCharacterAttachCameraBlendParam BlendParamIn{}; // 0x4C
        FShinsenCharacterAttachCameraBlendParam BlendParamOut{}; // 0x58
        uint8 padding_1[0x4]{}; // 0x64

        // Functions.
    };


}
