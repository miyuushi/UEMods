#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PhysicsVolume.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AController;
    class UDamageType;

    // Super Size: 0x268
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API APainCausingVolume : public WSDK::APhysicsVolume
    {
    public:
        // Properties.
        uint8 bPainCausing : 1{}; // 0x268 (0x1)
        uint8 padding_1 : 1{}; // 0x268 (0x2)
        uint8 padding_2 : 1{}; // 0x268 (0x4)
        uint8 padding_3 : 1{}; // 0x268 (0x8)
        uint8 padding_4 : 1{}; // 0x268 (0x10)
        uint8 padding_5 : 1{}; // 0x268 (0x20)
        uint8 padding_6 : 1{}; // 0x268 (0x40)
        uint8 padding_7 : 1{}; // 0x268 (0x80)
        uint8 padding_8[0x3]{}; // 0x269
        float DamagePerSec{}; // 0x26C
        TSubclassOf<UDamageType> DamageType{}; // 0x270
        float PainInterval{}; // 0x278
        uint8 bEntryPain : 1{}; // 0x27C (0x1)
        uint8 BACKUP_bPainCausing : 1{}; // 0x27C (0x2)
        uint8 padding_9 : 1{}; // 0x27C (0x4)
        uint8 padding_10 : 1{}; // 0x27C (0x8)
        uint8 padding_11 : 1{}; // 0x27C (0x10)
        uint8 padding_12 : 1{}; // 0x27C (0x20)
        uint8 padding_13 : 1{}; // 0x27C (0x40)
        uint8 padding_14 : 1{}; // 0x27C (0x80)
        uint8 padding_15[0x3]{}; // 0x27D
        AController* DamageInstigator{}; // 0x280
        uint8 padding_16[0x8]{}; // 0x288

        // Functions.
    };


}
