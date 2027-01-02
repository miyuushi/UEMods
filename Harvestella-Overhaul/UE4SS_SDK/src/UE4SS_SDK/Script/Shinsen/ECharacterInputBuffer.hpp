#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECharacterInputBuffer : uint8
    {
        None,
        Jump,
        Dodge,
        Item,
        Attack,
        SkillU,
        SkillL,
        SkillB,
        SkillR,
        JobU,
        JobL,
        JobB,
        JobR,
        Farm1,
        Farm2,
    };
}
