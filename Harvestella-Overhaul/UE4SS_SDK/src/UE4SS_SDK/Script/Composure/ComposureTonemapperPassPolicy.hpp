#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/ComposurePostProcessPassPolicy.hpp>
#include <UE4SS_SDK/Script/Engine/ColorGradingSettings.hpp>
#include <UE4SS_SDK/Script/Engine/FilmStockSettings.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x10)
    class RC_UE4SS_SDK_API UComposureTonemapperPassPolicy : public WSDK::UComposurePostProcessPassPolicy
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FColorGradingSettings ColorGradingSettings{}; // 0x30
        FFilmStockSettings FilmStockSettings{}; // 0x180
        float ChromaticAberration{}; // 0x194
        uint8 padding_2[0x8]{}; // 0x198

        // Functions.
    };


}
