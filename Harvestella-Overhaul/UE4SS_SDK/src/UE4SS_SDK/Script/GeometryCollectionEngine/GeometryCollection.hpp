#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/ECollisionTypeEnum.hpp>
#include <UE4SS_SDK/Script/Chaos/EImplicitTypeEnum.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/EClusterConnectionTypeEnum.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeometryCollectionSizeSpecificData.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeometryCollectionSource.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x28
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UGeometryCollection : public WSDK::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        bool EnableClustering{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        int32 ClusterGroupIndex{}; // 0x34
        int32 MaxClusterLevel{}; // 0x38
        uint8 padding_3[0x4]{}; // 0x3C
        TArray<float> DamageThreshold{}; // 0x40
        EClusterConnectionTypeEnum ClusterConnectionType{}; // 0x50
        uint8 padding_4[0x7]{}; // 0x51
        TArray<FGeometryCollectionSource> GeometrySource{}; // 0x58
        TArray<UMaterialInterface*> Materials{}; // 0x68
        ECollisionTypeEnum CollisionType{}; // 0x78
        EImplicitTypeEnum ImplicitType{}; // 0x79
        uint8 padding_5[0x2]{}; // 0x7A
        int32 MinLevelSetResolution{}; // 0x7C
        int32 MaxLevelSetResolution{}; // 0x80
        int32 MinClusterLevelSetResolution{}; // 0x84
        int32 MaxClusterLevelSetResolution{}; // 0x88
        float CollisionObjectReductionPercentage{}; // 0x8C
        bool bMassAsDensity{}; // 0x90
        uint8 padding_6[0x3]{}; // 0x91
        float Mass{}; // 0x94
        float MinimumMassClamp{}; // 0x98
        float CollisionParticlesFraction{}; // 0x9C
        int32 MaximumCollisionParticles{}; // 0xA0
        uint8 padding_7[0x4]{}; // 0xA4
        TArray<FGeometryCollectionSizeSpecificData> SizeSpecificData{}; // 0xA8
        bool EnableRemovePiecesOnFracture{}; // 0xB8
        uint8 padding_8[0x7]{}; // 0xB9
        TArray<UMaterialInterface*> RemoveOnFractureMaterials{}; // 0xC0
        FGuid PersistentGuid{}; // 0xD0
        FGuid StateGuid{}; // 0xE0
        int32 BoneSelectedMaterialIndex{}; // 0xF0
        uint8 padding_9[0x14]{}; // 0xF4

        // Functions.
    };


}
