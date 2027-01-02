#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenAnimNotify_SetCharactorLocationAndRotationImmidiatelyLocationTypes.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_SetCharactorLocationAndRotationImmidiately : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        bool bLocation{}; // 0x38
        EShinsenAnimNotify_SetCharactorLocationAndRotationImmidiatelyLocationTypes LocationType{}; // 0x39
        uint8 padding_1[0x2]{}; // 0x3A
        FVector Location{}; // 0x3C
        FName LocationBlackboardKey{}; // 0x48
        bool bRotation{}; // 0x50
        uint8 padding_2[0x3]{}; // 0x51
        FRotator Rotation{}; // 0x54

        // Functions.
    };


}
