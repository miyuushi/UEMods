#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETargetUsageFlags : uint8
    {
        USAGE_None,
        USAGE_Input,
        USAGE_Transform,
        USAGE_Output = 0x4,
        USAGE_Persistent = 0x20,
        USAGE_Intermediate0 = 0x8,
        USAGE_Intermediate1 = 0x10,
    };
}
