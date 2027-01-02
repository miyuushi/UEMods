#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeComponentMaterialOverride.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeHeightfieldCollisionComponent.hpp>
#include <UE4SS_SDK/Script/Landscape/WeightmapLayerAllocationInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULandscapeHeightfieldCollisionComponent;
    class ULandscapeLODStreamingProxy;
    class ULandscapeLayerInfoObject;
    class UMaterialInstanceConstant;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UTexture2D;

    // Super Size: 0x450
    // Size: 0x670 (unaligned: 0x670, alignment: 0x10)
    class RC_UE4SS_SDK_API ULandscapeComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        int32 SectionBaseX{}; // 0x450
        int32 SectionBaseY{}; // 0x454
        int32 ComponentSizeQuads{}; // 0x458
        int32 SubsectionSizeQuads{}; // 0x45C
        int32 NumSubsections{}; // 0x460
        uint8 padding_1[0x4]{}; // 0x464
        UMaterialInterface* OverrideMaterial{}; // 0x468
        UMaterialInterface* OverrideHoleMaterial{}; // 0x470
        TArray<FLandscapeComponentMaterialOverride> OverrideMaterials{}; // 0x478
        TArray<UMaterialInstanceConstant*> MaterialInstances{}; // 0x488
        TArray<UMaterialInstanceDynamic*> MaterialInstancesDynamic{}; // 0x498
        TArray<int8> LODIndexToMaterialIndex{}; // 0x4A8
        TArray<int8> MaterialIndexToDisabledTessellationMaterial{}; // 0x4B8
        UTexture2D* XYOffsetmapTexture{}; // 0x4C8
        FVector4 WeightmapScaleBias{}; // 0x4D0
        float WeightmapSubsectionOffset{}; // 0x4E0
        uint8 padding_2[0xC]{}; // 0x4E4
        FVector4 HeightmapScaleBias{}; // 0x4F0
        FBox CachedLocalBox{}; // 0x500
        TLazyObjectPtr<ULandscapeHeightfieldCollisionComponent> CollisionComponent{}; // 0x51C
        UTexture2D* HeightmapTexture{}; // 0x538
        TArray<FWeightmapLayerAllocationInfo> WeightmapLayerAllocations{}; // 0x540
        TArray<UTexture2D*> WeightmapTextures{}; // 0x550
        ULandscapeLODStreamingProxy* LODStreamingProxy{}; // 0x560
        FGuid MapBuildDataId{}; // 0x568
        TArray<FGuid> IrrelevantLights{}; // 0x578
        int32 CollisionMipLevel{}; // 0x588
        int32 SimpleCollisionMipLevel{}; // 0x58C
        float NegativeZBoundsExtension{}; // 0x590
        float PositiveZBoundsExtension{}; // 0x594
        float StaticLightingResolution{}; // 0x598
        int32 ForcedLOD{}; // 0x59C
        int32 LODBias{}; // 0x5A0
        FGuid StateId{}; // 0x5A4
        FGuid BakedTextureMaterialGuid{}; // 0x5B4
        uint8 padding_3[0x4]{}; // 0x5C4
        UTexture2D* GIBakedBaseColorTexture{}; // 0x5C8
        uint8 MobileBlendableLayerMask{}; // 0x5D0
        uint8 padding_4[0x7]{}; // 0x5D1
        UMaterialInterface* MobileMaterialInterface{}; // 0x5D8
        TArray<UMaterialInterface*> MobileMaterialInterfaces{}; // 0x5E0
        TArray<UTexture2D*> MobileWeightmapTextures{}; // 0x5F0
        uint8 padding_5[0x70]{}; // 0x600

        // Functions.
        UMaterialInstanceDynamic* GetMaterialInstanceDynamic(int32 InIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeComponent:GetMaterialInstanceDynamic", 16)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x8)
        }
        float EditorGetPaintLayerWeightByNameAtLocation(FVector& InLocation, FName InPaintLayerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeComponent:EditorGetPaintLayerWeightByNameAtLocation", 24)
            UE_COPY_PROPERTY_CUSTOM(InPaintLayerName, FName, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x14)
        }
        float EditorGetPaintLayerWeightAtLocation(FVector& InLocation, ULandscapeLayerInfoObject* PaintLayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeComponent:EditorGetPaintLayerWeightAtLocation", 28)
            UE_COPY_PROPERTY_CUSTOM(PaintLayer, ULandscapeLayerInfoObject*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
    };


}
