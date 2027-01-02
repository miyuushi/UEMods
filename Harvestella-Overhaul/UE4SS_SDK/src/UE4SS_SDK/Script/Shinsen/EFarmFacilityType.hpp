#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFarmFacilityType : uint8
    {
        None,
        Processor,
        Sprinkler,
        Fence,
        Rock,
        Max,
    };
}
