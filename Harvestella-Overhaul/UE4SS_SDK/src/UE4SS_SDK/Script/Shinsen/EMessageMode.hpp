#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMessageMode : uint8
    {
        Message,
        System,
        Subtitle,
        Question,
        Caption,
        Log,
        Count,
    };
}
