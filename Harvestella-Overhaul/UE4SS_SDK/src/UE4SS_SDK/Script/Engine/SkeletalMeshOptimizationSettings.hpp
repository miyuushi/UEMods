#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshOptimizationImportance.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshOptimizationType.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshTerminationCriterion.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x3C (unaligned: 0x3C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkeletalMeshOptimizationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x3C;
        }

        FSkeletalMeshOptimizationSettings& operator=(const FSkeletalMeshOptimizationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<SkeletalMeshTerminationCriterion> TerminationCriterion{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float NumOfTrianglesPercentage{}; // 0x4
        float NumOfVertPercentage{}; // 0x8
        uint32 MaxNumOfTriangles{}; // 0xC
        uint32 MaxNumOfVerts{}; // 0x10
        float MaxDeviationPercentage{}; // 0x14
        TEnumAsByte<SkeletalMeshOptimizationType> ReductionMethod{}; // 0x18
        TEnumAsByte<SkeletalMeshOptimizationImportance> SilhouetteImportance{}; // 0x19
        TEnumAsByte<SkeletalMeshOptimizationImportance> TextureImportance{}; // 0x1A
        TEnumAsByte<SkeletalMeshOptimizationImportance> ShadingImportance{}; // 0x1B
        TEnumAsByte<SkeletalMeshOptimizationImportance> SkinningImportance{}; // 0x1C
        uint8 bRemapMorphTargets : 1{}; // 0x1D (0x1)
        uint8 bRecalcNormals : 1{}; // 0x1D (0x2)
        uint8 padding_2 : 1{}; // 0x1D (0x4)
        uint8 padding_3 : 1{}; // 0x1D (0x8)
        uint8 padding_4 : 1{}; // 0x1D (0x10)
        uint8 padding_5 : 1{}; // 0x1D (0x20)
        uint8 padding_6 : 1{}; // 0x1D (0x40)
        uint8 padding_7 : 1{}; // 0x1D (0x80)
        uint8 padding_8[0x2]{}; // 0x1E
        float WeldingThreshold{}; // 0x20
        float NormalsThreshold{}; // 0x24
        int32 MaxBonesPerVertex{}; // 0x28
        uint8 bEnforceBoneBoundaries : 1{}; // 0x2C (0x1)
        uint8 padding_9 : 1{}; // 0x2C (0x2)
        uint8 padding_10 : 1{}; // 0x2C (0x4)
        uint8 padding_11 : 1{}; // 0x2C (0x8)
        uint8 padding_12 : 1{}; // 0x2C (0x10)
        uint8 padding_13 : 1{}; // 0x2C (0x20)
        uint8 padding_14 : 1{}; // 0x2C (0x40)
        uint8 padding_15 : 1{}; // 0x2C (0x80)
        uint8 padding_16[0x3]{}; // 0x2D
        float VolumeImportance{}; // 0x30
        uint8 bLockEdges : 1{}; // 0x34 (0x1)
        uint8 bLockColorBounaries : 1{}; // 0x34 (0x2)
        uint8 padding_17 : 1{}; // 0x34 (0x4)
        uint8 padding_18 : 1{}; // 0x34 (0x8)
        uint8 padding_19 : 1{}; // 0x34 (0x10)
        uint8 padding_20 : 1{}; // 0x34 (0x20)
        uint8 padding_21 : 1{}; // 0x34 (0x40)
        uint8 padding_22 : 1{}; // 0x34 (0x80)
        uint8 padding_23[0x3]{}; // 0x35
        int32 BaseLOD{}; // 0x38

        // Functions.
    };


}
