#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EQuestIDType : uint8
    {
        None,
        Story,
        Chara,
        Quest,
        Memo,
        Max = 0x4,
    };
}
