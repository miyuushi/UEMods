#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EScriptDataKind : uint8
    {
        AnimSequence,
        AnimMontage,
        EffectCascade,
        EffectNiagara,
        Material,
        MaterialInstance,
        Count,
    };
}
