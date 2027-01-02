#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESQEXSEADSoundState : uint8
    {
        Unknown,
        Invalid,
        Ready,
        Playing,
        Paused,
    };
}
