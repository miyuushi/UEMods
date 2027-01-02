#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UStaticMeshComponent;

    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenRoutePoint : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x220
        FName PointID{}; // 0x228
        float WanderRadiusMax{}; // 0x230
        float WanderRadiusMin{}; // 0x234
        UStaticMeshComponent* EditMarker{}; // 0x238

        // Functions.
    };


}
