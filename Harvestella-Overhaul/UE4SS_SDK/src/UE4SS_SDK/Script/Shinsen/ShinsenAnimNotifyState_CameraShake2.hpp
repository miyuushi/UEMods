#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Engine/ECameraShakePlaySpace.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_CameraShake2 : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FGuid ID{}; // 0x30
        bool bDistEnabled{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        float DistNear{}; // 0x44
        float DistFar{}; // 0x48
        bool bSingleInstance{}; // 0x4C
        uint8 padding_2[0x3]{}; // 0x4D
        float BlendInTime{}; // 0x50
        float BlendOutTime{}; // 0x54
        FVector LocAmplitude{}; // 0x58
        FVector LocFrequency{}; // 0x64
        FRotator RotAmplitude{}; // 0x70
        FRotator RotFrequency{}; // 0x7C
        float Scale{}; // 0x88
        ECameraShakePlaySpace PlaySpace{}; // 0x8C
        uint8 padding_3[0x3]{}; // 0x8D
        FName SocketName{}; // 0x90
        bool bStopImmediately{}; // 0x98
        uint8 padding_4[0xF]{}; // 0x99

        // Functions.
    };


}
