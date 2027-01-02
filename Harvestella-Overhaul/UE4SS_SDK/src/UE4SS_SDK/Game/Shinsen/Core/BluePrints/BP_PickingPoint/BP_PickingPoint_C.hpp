#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenPickingPoint.hpp>

namespace WSDK
{
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x228
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_PickingPoint_C : public WSDK::AShinsenPickingPoint
    {
    public:
        // Properties.
        UStaticMeshComponent* Cone{}; // 0x228
        USceneComponent* DefaultSceneRoot{}; // 0x230

        // Functions.
    };


}
