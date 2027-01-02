#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFarmAction : uint8
    {
        PLOW,
        SPRINKLE,
        SOW,
        HARVEST,
        DESTRUCT,
        PLACING,
        Max,
    };
}
