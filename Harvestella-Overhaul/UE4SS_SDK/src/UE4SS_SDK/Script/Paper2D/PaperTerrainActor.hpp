#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UPaperTerrainComponent;
    class UPaperTerrainSplineComponent;
    class USceneComponent;

    // Super Size: 0x220
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API APaperTerrainActor : public WSDK::AActor
    {
    public:
        // Properties.
        USceneComponent* DummyRoot{}; // 0x220
        UPaperTerrainSplineComponent* SplineComponent{}; // 0x228
        UPaperTerrainComponent* RenderComponent{}; // 0x230

        // Functions.
    };


}
