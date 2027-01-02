#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmick.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMapGimmickDrainageSwitch : public WSDK::AShinsenMapGimmick
    {
    public:
        // Properties.
        FString FoundFlagName{}; // 0x268
        FString DrainedFlagName{}; // 0x278
        FString DrainedMeshTag{}; // 0x288
        bool bDrained{}; // 0x298
        uint8 padding_1[0x7]{}; // 0x299

        // Functions.
    };


}
