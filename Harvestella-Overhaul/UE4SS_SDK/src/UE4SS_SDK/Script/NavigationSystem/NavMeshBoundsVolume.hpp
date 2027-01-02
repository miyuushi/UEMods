#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/NavAgentSelector.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    // Super Size: 0x258
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ANavMeshBoundsVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        FNavAgentSelector SupportedAgents{}; // 0x258
        uint8 padding_1[0x4]{}; // 0x25C

        // Functions.
    };


}
