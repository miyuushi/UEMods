#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EScriptType : uint8
    {
        Talk,
        Present,
        Init,
        InitAfterFade,
        End,
        Max,
    };
}
