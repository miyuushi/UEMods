#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMediaCaptureCroppingType : uint8
    {
        None,
        Center,
        TopLeft,
        Custom,
    };
}
