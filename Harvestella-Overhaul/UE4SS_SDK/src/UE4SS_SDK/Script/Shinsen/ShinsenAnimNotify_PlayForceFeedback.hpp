#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Shinsen/EForceFeedbackType.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_PlayForceFeedback : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        EForceFeedbackType Type{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        float Time{}; // 0x3C

        // Functions.
    };


}
