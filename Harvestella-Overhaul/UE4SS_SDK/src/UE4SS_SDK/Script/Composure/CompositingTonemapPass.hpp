#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingElementTransform.hpp>
#include <UE4SS_SDK/Script/Engine/ColorGradingSettings.hpp>
#include <UE4SS_SDK/Script/Engine/FilmStockSettings.hpp>

namespace WSDK
{
    class UComposureTonemapperPassPolicy;

    // Super Size: 0x70
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UCompositingTonemapPass : public WSDK::UCompositingElementTransform
    {
    public:
        // Properties.
        FColorGradingSettings ColorGradingSettings{}; // 0x70
        FFilmStockSettings FilmStockSettings{}; // 0x1C0
        float ChromaticAberration{}; // 0x1D4
        UComposureTonemapperPassPolicy* TonemapPolicy{}; // 0x1D8

        // Functions.
    };


}
