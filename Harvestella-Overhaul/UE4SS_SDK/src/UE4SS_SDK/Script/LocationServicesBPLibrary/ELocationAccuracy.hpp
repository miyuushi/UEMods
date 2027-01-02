#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELocationAccuracy : uint8
    {
        LA_ThreeKilometers,
        LA_OneKilometer,
        LA_HundredMeters,
        LA_TenMeters,
        LA_Best,
        LA_Navigation,
    };
}
