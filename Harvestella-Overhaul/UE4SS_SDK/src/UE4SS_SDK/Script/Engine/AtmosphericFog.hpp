#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>

namespace WSDK
{
    class UAtmosphericFogComponent;

    // Super Size: 0x220
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    class RC_UE4SS_SDK_API AAtmosphericFog : public WSDK::AInfo
    {
    public:
        // Properties.
        UAtmosphericFogComponent* AtmosphericFogComponent{}; // 0x220

        // Functions.
    };


}
