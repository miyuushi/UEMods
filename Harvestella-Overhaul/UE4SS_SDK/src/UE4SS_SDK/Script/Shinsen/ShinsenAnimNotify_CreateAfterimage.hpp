#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_CreateAfterimage : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        UMaterialInterface* Material{}; // 0x38
        float FadeTime{}; // 0x40
        int32 CharacterType{}; // 0x44

        // Functions.
    };


}
