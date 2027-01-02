#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EScriptCommandSub : uint8
    {
        None,
        Visibility,
        Position,
        Move,
        Quake,
        Remove,
        Pause,
        End,
        Start,
        Wait,
        In,
        Out,
        Default,
        All,
        Resume,
        Sequence,
        Overwrite,
        Attach,
        Height,
        CameraAttach,
        ByTick,
        Count,
    };
}
