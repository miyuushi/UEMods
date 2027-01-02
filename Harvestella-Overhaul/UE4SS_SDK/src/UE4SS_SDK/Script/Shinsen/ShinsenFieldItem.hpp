#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Shinsen/Accessory.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenFieldItem : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x220
        FString ItemId{}; // 0x228
        int32 ItemNum{}; // 0x238
        bool bRare{}; // 0x23C
        bool bTargetVisibility{}; // 0x23D
        bool bAccessory{}; // 0x23E
        uint8 padding_2[0x1]{}; // 0x23F
        FAccessory AccessoryParam{}; // 0x240
        int32 PlacedID{}; // 0x258
        uint8 padding_3[0x4]{}; // 0x25C

        // Functions.
    };


}
