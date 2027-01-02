#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterStatusEffectSave
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FCharacterStatusEffectSave& operator=(const FCharacterStatusEffectSave& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString CharStatusEffectID{}; // 0x0
        FString CharStatusEffectType{}; // 0x10
        float Timer{}; // 0x20
        float IntervalTimer{}; // 0x24
        int32 BeginTime{}; // 0x28
        int32 AttackPhysics{}; // 0x2C
        int32 AttackMagic{}; // 0x30
        int32 MultiDot{}; // 0x34
        bool bBreakTime{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
