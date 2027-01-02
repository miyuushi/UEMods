#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Shinsen/FarmProcessingMachine.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenFarm_ProcessingMachine : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x220
        FName MachineID{}; // 0x230
        FString ID{}; // 0x238
        FString ItemId{}; // 0x248
        FFarmProcessingMachine Work{}; // 0x258

        // Functions.
    };


}
