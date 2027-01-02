#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialProxySettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x12C (unaligned: 0x12C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLevelSimplificationDetails
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x12C;
        }

        FLevelSimplificationDetails& operator=(const FLevelSimplificationDetails& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bCreatePackagePerAsset{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float DetailsPercentage{}; // 0x4
        FMaterialProxySettings StaticMeshMaterialSettings{}; // 0x8
        bool bOverrideLandscapeExportLOD{}; // 0x90
        uint8 padding_2[0x3]{}; // 0x91
        int32 LandscapeExportLOD{}; // 0x94
        FMaterialProxySettings LandscapeMaterialSettings{}; // 0x98
        bool bBakeFoliageToLandscape{}; // 0x120
        bool bBakeGrassToLandscape{}; // 0x121
        bool bGenerateMeshNormalMap{}; // 0x122
        bool bGenerateMeshMetallicMap{}; // 0x123
        bool bGenerateMeshRoughnessMap{}; // 0x124
        bool bGenerateMeshSpecularMap{}; // 0x125
        bool bGenerateLandscapeNormalMap{}; // 0x126
        bool bGenerateLandscapeMetallicMap{}; // 0x127
        bool bGenerateLandscapeRoughnessMap{}; // 0x128
        bool bGenerateLandscapeSpecularMap{}; // 0x129
        uint8 padding_3[0x2]{}; // 0x12A

        // Functions.
    };


}
