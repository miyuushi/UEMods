#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELensDataCategory : uint8
    {
        Focus,
        Iris,
        Zoom,
        Distortion,
        ImageCenter,
        STMap,
        NodalOffset,
    };
}
