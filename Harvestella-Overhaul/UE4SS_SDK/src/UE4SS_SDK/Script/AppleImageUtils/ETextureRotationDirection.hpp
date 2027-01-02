#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETextureRotationDirection : uint8
    {
        None,
        Left,
        Right,
        Down,
        LeftMirrored,
        RightMirrored,
        DownMirrored,
        UpMirrored,
    };
}
