#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBulletSpawnLocationBase : uint8
    {
        Self,
        Target,
        SelfGround,
        TargetGround,
        SelfSocket,
        SelfAttach,
        World,
    };
}
