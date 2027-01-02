#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTService_BattleTurnToTarget : public WSDK::UBTService
    {
    public:
        // Properties.
        float RotationRate{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x74

        // Functions.
    };


}
