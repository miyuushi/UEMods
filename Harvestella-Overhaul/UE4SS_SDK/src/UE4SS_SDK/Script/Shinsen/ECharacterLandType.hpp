#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECharacterLandType : uint8
    {
        Walk,
        Run,
        JumpStart,
        LandingFoot,
        LandingBody,
        NUM,
    };
}
