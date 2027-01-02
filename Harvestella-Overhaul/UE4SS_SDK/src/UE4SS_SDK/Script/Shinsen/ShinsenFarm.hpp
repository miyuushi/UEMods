#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmKind.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class AShinsenFarmBlock;

    // Super Size: 0x220
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenFarm : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x220
        TMap<EFarmKind, AShinsenFarmBlock*> FarmBlocks{}; // 0x228

        // Functions.
    };


}
