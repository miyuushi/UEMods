#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EShinsenEyeControl : uint8
    {
        Auto,
        ForceClose,
        ForceCloseNoWait,
        ForceOpen,
        ForceOpenNoWait,
        NUM,
    };
}
