#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmick.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMapGimmickCrackedWall : public WSDK::AShinsenMapGimmick
    {
    public:
        // Properties.
        FString FoundFlagName{}; // 0x268
        bool bRepaired{}; // 0x278
        uint8 padding_1[0x7]{}; // 0x279
        FString RepairedFlagName{}; // 0x280
        bool bBroken{}; // 0x290
        uint8 padding_2[0x7]{}; // 0x291
        FString BrokenFlagName{}; // 0x298

        // Functions.
    };


}
