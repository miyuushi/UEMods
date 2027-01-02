#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/ComposurePostProcessPass.hpp>
#include <UE4SS_SDK/Script/Engine/ColorGradingSettings.hpp>
#include <UE4SS_SDK/Script/Engine/FilmStockSettings.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x390 (unaligned: 0x390, alignment: 0x10)
    class RC_UE4SS_SDK_API UComposureTonemapperPass : public WSDK::UComposurePostProcessPass
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        FColorGradingSettings ColorGradingSettings{}; // 0x220
        FFilmStockSettings FilmStockSettings{}; // 0x370
        float ChromaticAberration{}; // 0x384
        uint8 padding_2[0x8]{}; // 0x388

        // Functions.
        void TonemapToRenderTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposureTonemapperPass:TonemapToRenderTarget", 0)
            UE_CALL_FUNCTION()
        }
    };


}
