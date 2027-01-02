#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAccessoryUICategory : uint8
    {
        All,
        AtkPhys,
        AtkMagic,
        DefPhys,
        DefMagic,
        Res,
        Etc,
        Max = 0x6,
    };
}
