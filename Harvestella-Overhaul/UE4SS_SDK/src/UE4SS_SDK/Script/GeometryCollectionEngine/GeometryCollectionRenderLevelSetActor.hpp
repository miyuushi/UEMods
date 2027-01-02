#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UMaterial;
    class UVolumeTexture;

    // Super Size: 0x220
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) AGeometryCollectionRenderLevelSetActor : public WSDK::AActor
    {
    public:
        // Properties.
        UVolumeTexture* TargetVolumeTexture{}; // 0x220
        UMaterial* RayMarchMaterial{}; // 0x228
        float SurfaceTolerance{}; // 0x230
        float Isovalue{}; // 0x234
        bool Enabled{}; // 0x238
        bool RenderVolumeBoundingBox{}; // 0x239
        uint8 padding_1[0x86]{}; // 0x23A

        // Functions.
    };


}
