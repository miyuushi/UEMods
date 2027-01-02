#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPictureBookEnemyInfoLevelStep : uint8
    {
        Unknown,
        Battle,
        Defeat,
        Max = 0x2,
    };
}
