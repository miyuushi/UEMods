#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ESpritePolygonMode
    {
        enum Type
        {
            SourceBoundingBox,
            TightBoundingBox,
            ShrinkWrapped,
            FullyCustom,
            Diced,
        };
    }
}
