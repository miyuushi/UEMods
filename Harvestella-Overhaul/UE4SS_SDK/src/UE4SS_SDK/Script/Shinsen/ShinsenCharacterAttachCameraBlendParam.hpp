#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EViewTargetBlendFunction.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FShinsenCharacterAttachCameraBlendParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FShinsenCharacterAttachCameraBlendParam& operator=(const FShinsenCharacterAttachCameraBlendParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float BlendTime{}; // 0x0
        TEnumAsByte<EViewTargetBlendFunction> BlendFunc{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        float BlendExp{}; // 0x8

        // Functions.
    };


}
