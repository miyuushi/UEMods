#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterLandType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_LandEffect : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        FName SocketName{}; // 0x38
        ECharacterLandType LandPartsType{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        float Scale{}; // 0x44
        bool bMove{}; // 0x48
        bool bForceAINoise{}; // 0x49
        uint8 padding_2[0x2]{}; // 0x4A
        float RayOffsetZStart{}; // 0x4C
        float RayOffsetZEnd{}; // 0x50
        uint8 padding_3[0x4]{}; // 0x54

        // Functions.
    };


}
