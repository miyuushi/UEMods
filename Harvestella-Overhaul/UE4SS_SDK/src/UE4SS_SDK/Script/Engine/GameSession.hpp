#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API AGameSession : public WSDK::AInfo
    {
    public:
        // Properties.
        int32 MaxSpectators{}; // 0x220
        int32 MaxPlayers{}; // 0x224
        int32 MaxPartySize{}; // 0x228
        uint8 MaxSplitscreensPerConnection{}; // 0x22C
        bool bRequiresPushToTalk{}; // 0x22D
        uint8 padding_1[0x2]{}; // 0x22E
        FName SessionName{}; // 0x230

        // Functions.
    };


}
