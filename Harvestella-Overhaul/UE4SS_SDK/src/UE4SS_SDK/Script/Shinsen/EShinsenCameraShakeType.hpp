#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EShinsenCameraShakeType : uint8
    {
        Extra,
        PlayerAnimMontage,
        EnemyAnimMontage,
        HitDamage,
        Event,
        Max,
    };
}
