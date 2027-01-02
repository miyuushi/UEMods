#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>

namespace WSDK
{
    class AGeometryCollectionDebugDrawActor;
    class AGeometryCollectionRenderLevelSetActor;

    // Super Size: 0xB0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UGeometryCollectionDebugDrawComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        AGeometryCollectionDebugDrawActor* GeometryCollectionDebugDrawActor{}; // 0xB0
        AGeometryCollectionRenderLevelSetActor* GeometryCollectionRenderLevelSetActor{}; // 0xB8
        uint8 padding_1[0x8]{}; // 0xC0

        // Functions.
    };


}
