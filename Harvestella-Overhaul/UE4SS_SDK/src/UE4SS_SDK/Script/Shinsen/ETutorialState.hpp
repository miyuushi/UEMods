#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETutorialState : uint8
    {
        BEGIN_DELAY,
        EXEC,
        END_DELAY,
        DESTROY,
    };
}
