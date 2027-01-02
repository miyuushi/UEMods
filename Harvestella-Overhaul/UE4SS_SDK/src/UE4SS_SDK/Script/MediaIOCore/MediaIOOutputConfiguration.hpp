#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/EMediaIOOutputType.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/EMediaIOReferenceType.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/MediaIOConfiguration.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4C (unaligned: 0x4C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMediaIOOutputConfiguration
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4C;
        }

        FMediaIOOutputConfiguration& operator=(const FMediaIOOutputConfiguration& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMediaIOConfiguration MediaConfiguration{}; // 0x0
        EMediaIOOutputType OutputType{}; // 0x3C
        int32 KeyPortIdentifier{}; // 0x40
        EMediaIOReferenceType OutputReference{}; // 0x44
        int32 ReferencePortIdentifier{}; // 0x48

        // Functions.
    };


}
