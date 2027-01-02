#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/EMediaIOQuadLinkTransportType.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/EMediaIOTransportType.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/MediaIODevice.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMediaIOConnection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMediaIOConnection& operator=(const FMediaIOConnection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMediaIODevice Device{}; // 0x0
        FName protocol{}; // 0xC
        EMediaIOTransportType TransportType{}; // 0x14
        EMediaIOQuadLinkTransportType QuadTransportType{}; // 0x18
        int32 PortIdentifier{}; // 0x1C

        // Functions.
    };


}
