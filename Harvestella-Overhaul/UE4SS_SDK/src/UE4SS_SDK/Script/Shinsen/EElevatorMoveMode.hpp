#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EElevatorMoveMode : uint8
    {
        UpStart,
        UpLoop,
        UpOut,
        UpEnd,
        DownStart,
        DownLoop,
        DownOut,
        DownEnd,
        Open,
    };
}
