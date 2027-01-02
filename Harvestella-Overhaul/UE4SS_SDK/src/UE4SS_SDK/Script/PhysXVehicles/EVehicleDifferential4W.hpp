#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EVehicleDifferential4W
    {
        enum Type
        {
            LimitedSlip_4W,
            LimitedSlip_FrontDrive,
            LimitedSlip_RearDrive,
            Open_4W,
            Open_FrontDrive,
            Open_RearDrive,
        };
    }
}
