#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/FontParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialCachedParameters.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInstanceBasePropertyOverrides.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeVirtualTextureParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/ScalarParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/StaticParameterSet.hpp>
#include <UE4SS_SDK/Script/Engine/TextureParameterValue.hpp>
#include <UE4SS_SDK/Script/Engine/VectorParameterValue.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UObject;
    class UPhysicalMaterial;

    // Super Size: 0x88
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterialInstance : public WSDK::UMaterialInterface
    {
    public:
        // Properties.
        UPhysicalMaterial* PhysMaterial{}; // 0x88
        UPhysicalMaterial* PhysicalMaterialMap[8]{}; // 0x90
        UMaterialInterface* Parent{}; // 0xD0
        uint8 bHasStaticPermutationResource : 1{}; // 0xD8 (0x1)
        uint8 bOverrideSubsurfaceProfile : 1{}; // 0xD8 (0x2)
        uint8 padding_1 : 1{}; // 0xD8 (0x4)
        uint8 padding_2 : 1{}; // 0xD8 (0x8)
        uint8 padding_3 : 1{}; // 0xD8 (0x10)
        uint8 padding_4 : 1{}; // 0xD8 (0x20)
        uint8 padding_5 : 1{}; // 0xD8 (0x40)
        uint8 padding_6 : 1{}; // 0xD8 (0x80)
        uint8 padding_7[0x7]{}; // 0xD9
        TArray<FScalarParameterValue> ScalarParameterValues{}; // 0xE0
        TArray<FVectorParameterValue> VectorParameterValues{}; // 0xF0
        TArray<FTextureParameterValue> TextureParameterValues{}; // 0x100
        TArray<FRuntimeVirtualTextureParameterValue> RuntimeVirtualTextureParameterValues{}; // 0x110
        TArray<FFontParameterValue> FontParameterValues{}; // 0x120
        FMaterialInstanceBasePropertyOverrides BasePropertyOverrides{}; // 0x130
        uint8 padding_8[0x10]{}; // 0x138
        FStaticParameterSet StaticParameters{}; // 0x148
        FMaterialCachedParameters CachedLayerParameters{}; // 0x188
        TArray<UObject*> CachedReferencedTextures{}; // 0x2D8
        uint8 padding_9[0x28]{}; // 0x2E8

        // Functions.
    };


}
