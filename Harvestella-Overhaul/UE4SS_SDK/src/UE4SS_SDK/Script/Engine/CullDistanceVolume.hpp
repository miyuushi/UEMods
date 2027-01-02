#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CullDistanceSizePair.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x258
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ACullDistanceVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        TArray<FCullDistanceSizePair> CullDistances{}; // 0x258
        uint8 bEnabled : 1{}; // 0x268 (0x1)
        uint8 bStaticMobility : 1{}; // 0x268 (0x2)
        uint8 bMovableMobility : 1{}; // 0x268 (0x4)
        uint8 padding_1 : 1{}; // 0x268 (0x8)
        uint8 padding_2 : 1{}; // 0x268 (0x10)
        uint8 padding_3 : 1{}; // 0x268 (0x20)
        uint8 padding_4 : 1{}; // 0x268 (0x40)
        uint8 padding_5 : 1{}; // 0x268 (0x80)
        uint8 padding_6[0x3]{}; // 0x269
        float MovableDistanceScale{}; // 0x26C

        // Functions.
    };


}
