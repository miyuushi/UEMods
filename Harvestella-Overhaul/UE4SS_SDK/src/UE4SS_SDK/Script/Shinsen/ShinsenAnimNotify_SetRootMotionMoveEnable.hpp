#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterRootMotion.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_SetRootMotionMoveEnable : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        bool bEnable{}; // 0x38
        ECharacterRootMotion RootMotion{}; // 0x39
        uint8 padding_1[0x6]{}; // 0x3A

        // Functions.
    };


}
