#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/EMediaIOInputType.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/MediaIOConfiguration.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x44 (unaligned: 0x44, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMediaIOInputConfiguration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x44;
        }

        FMediaIOInputConfiguration& operator=(const FMediaIOInputConfiguration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMediaIOConfiguration MediaConfiguration{}; // 0x0
        EMediaIOInputType InputType{}; // 0x3C
        int32 KeyPortIdentifier{}; // 0x40

        // Functions.
    };


}
