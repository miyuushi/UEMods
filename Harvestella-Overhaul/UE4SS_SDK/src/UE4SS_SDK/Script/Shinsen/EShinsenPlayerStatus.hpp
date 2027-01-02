#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EShinsenPlayerStatus : uint8
    {
        INIT,
        TITLE,
        STARTGAME,
        GAME,
        ENDGAME,
        Max,
    };
}
