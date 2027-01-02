#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenFarm_MachineBase : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x220
        FName MachineID{}; // 0x230

        // Functions.
    };


}
