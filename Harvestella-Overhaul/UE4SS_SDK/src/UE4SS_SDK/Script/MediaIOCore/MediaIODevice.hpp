#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMediaIODevice
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FMediaIODevice& operator=(const FMediaIODevice& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName DeviceName{}; // 0x0
        int32 DeviceIdentifier{}; // 0x8

        // Functions.
    };


}
