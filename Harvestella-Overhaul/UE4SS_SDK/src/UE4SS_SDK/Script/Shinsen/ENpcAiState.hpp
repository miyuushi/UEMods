#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ENpcAiState
    {
        NONE,
        STAY,
        WANDERING,
        PATROL,
        MOVETOPOINT,
        INTERVAL,
        SIT,
        CHANGEMAP,
        ERASE,
    };
}
