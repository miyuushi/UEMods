#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EShinsenMapStat : uint8
    {
        Init,
        WaitMapChange,
        BeginLoad,
        Invisible,
        WaitInvisible,
        Unload,
        WaitUnload,
        ChangeMap,
        LoadMainLevel,
        WaitLoadMainLevel,
        LoadSubLevel,
        WaitLoadSubLevel,
        Visible,
        WaitVisible,
        SetupMap,
        EndLoad,
        WaitTextureLoad,
        BeginMap,
        WaitBeginFade,
    };
}
