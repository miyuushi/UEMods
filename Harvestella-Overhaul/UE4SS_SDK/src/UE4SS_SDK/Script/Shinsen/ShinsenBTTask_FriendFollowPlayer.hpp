#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_FriendFollowPlayer : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        float TeleportDist{}; // 0x70
        float EscapeDist{}; // 0x74
        float EscapeAspectRadius{}; // 0x78
        uint8 padding_1[0x14]{}; // 0x7C

        // Functions.
    };


}
