#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMiniMapFearInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FMiniMapFearInfo& operator=(const FMiniMapFearInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTransform Transform{}; // 0x0
        int32 AreaID{}; // 0x30
        int32 LevelDiff{}; // 0x34
        uint8 padding_1[0x8]{}; // 0x38

        // Functions.
    };


}
