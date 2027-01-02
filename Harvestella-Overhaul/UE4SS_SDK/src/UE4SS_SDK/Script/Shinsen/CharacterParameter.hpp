#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterStatus.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterStatusEffect.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterStomachs.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x598 (unaligned: 0x598, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x598;
        }

        FCharacterParameter& operator=(const FCharacterParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x134]{}; // 0x0
        FCharacterStatus StatusNow{}; // 0x134
        FCharacterStatus StatusMax{}; // 0x268
        FCharacterStatus StatusBase{}; // 0x39C
        TMap<FString, FCharacterStatusEffect> StatusEffects{}; // 0x4D0
        TMap<FString, int32> StatusEffectsAddHitNum{}; // 0x520
        FShinsenCharacterStomachs Stomachs{}; // 0x570
        bool bDpsGaugeActive{}; // 0x588
        bool bBreak1Disp{}; // 0x589
        bool bBreak2Disp{}; // 0x58A
        bool bBreak3Disp{}; // 0x58B
        bool bBreak4Disp{}; // 0x58C
        uint8 padding_2[0xB]{}; // 0x58D

        // Functions.
    };


}
