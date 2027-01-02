#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Landscape/Landscape.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeProxy.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class ALandscape;

    // Super Size: 0x598
    // Size: 0x5B8 (unaligned: 0x5B8, alignment: 0x8)
    class RC_UE4SS_SDK_API ALandscapeStreamingProxy : public WSDK::ALandscapeProxy
    {
    public:
        // Properties.
        TLazyObjectPtr<ALandscape> LandscapeActor{}; // 0x598
        uint8 padding_1[0x4]{}; // 0x5B4

        // Functions.
    };


}
