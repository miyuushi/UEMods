#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenAnimNotify_RemoveStatusEffectTarget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_RemoveStatusEffect : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        FString CharStatusEffectID{}; // 0x38
        FString CharStatusEffectTypeID{}; // 0x48
        EShinsenAnimNotify_RemoveStatusEffectTarget Target{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
    };


}
