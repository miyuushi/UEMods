#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>

namespace WSDK
{
    class UWindDirectionalSourceComponent;

    // Super Size: 0x220
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    class RC_UE4SS_SDK_API AWindDirectionalSource : public WSDK::AInfo
    {
    public:
        // Properties.
        UWindDirectionalSourceComponent* Component{}; // 0x220

        // Functions.
    };


}
