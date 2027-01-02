#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmick.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMapGimmicElevator : public WSDK::AShinsenMapGimmick
    {
    public:
        // Properties.
        bool bRepaired{}; // 0x268
        uint8 padding_1[0x7]{}; // 0x269
        FString RepairedFlagName{}; // 0x270

        // Functions.
    };


}
