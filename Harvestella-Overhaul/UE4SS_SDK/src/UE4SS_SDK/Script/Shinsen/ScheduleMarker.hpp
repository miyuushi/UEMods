#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FScheduleMarker
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FScheduleMarker& operator=(const FScheduleMarker& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EMapIconType Type{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FName Tag{}; // 0x4

        // Functions.
    };


}
