#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPlayerAppearanceBody.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPlayerAppearanceEye.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPlayerAppearanceHair.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPlayerFirstPerson.hpp>
#include <UE4SS_SDK/Script/Shinsen/EPlayerVoiceType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x5 (unaligned: 0x5, alignment: 0x1)
    struct RC_UE4SS_SDK_API FPlayerIndividuality
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x5;
        }

        FPlayerIndividuality& operator=(const FPlayerIndividuality& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EPlayerAppearanceBody BodyType{}; // 0x0
        EPlayerAppearanceHair HairType{}; // 0x1
        EPlayerAppearanceEye EyeType{}; // 0x2
        EPlayerFirstPerson FirstPersonType{}; // 0x3
        EPlayerVoiceType VoiceType{}; // 0x4

        // Functions.
    };


}
