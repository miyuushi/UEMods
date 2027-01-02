#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_FieldMessageFromTxtSystem : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        FString TxtSystemID{}; // 0x38
        bool bBgBlack{}; // 0x48
        uint8 padding_1[0x3]{}; // 0x49
        float Time{}; // 0x4C

        // Functions.
    };


}
