#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMediaCaptureState : uint8
    {
        Error,
        Capturing,
        Preparing,
        StopRequested,
        Stopped,
    };
}
