#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/LevelStreaming.hpp>

namespace WSDK
{
    // Super Size: 0x150
    // Size: 0x150 (unaligned: 0x150, alignment: 0x10)
    class RC_UE4SS_SDK_API ULevelStreamingAlwaysLoaded : public WSDK::ULevelStreaming
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x148

        // Functions.
    };


}
