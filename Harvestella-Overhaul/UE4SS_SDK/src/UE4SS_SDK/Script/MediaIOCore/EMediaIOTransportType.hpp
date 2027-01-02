#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMediaIOTransportType : int32
    {
        SingleLink,
        DualLink,
        QuadLink,
        HDMI,
    };
}
