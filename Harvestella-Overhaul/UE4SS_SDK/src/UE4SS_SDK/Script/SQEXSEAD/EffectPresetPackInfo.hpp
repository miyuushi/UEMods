#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADEffectPresetEntry.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEffectPresetPackInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FEffectPresetPackInfo& operator=(const FEffectPresetPackInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSQEXSEADEffectPresetEntry PresetEntry{}; // 0x0
        float FadeTime{}; // 0x8

        // Functions.
    };


}
