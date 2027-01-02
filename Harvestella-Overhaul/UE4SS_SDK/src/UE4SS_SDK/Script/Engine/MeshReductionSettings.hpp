#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EMeshFeatureImportance.hpp>
#include <UE4SS_SDK/Script/Engine/EStaticMeshReductionTerimationCriterion.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x24 (unaligned: 0x24, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMeshReductionSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x24;
        }

        FMeshReductionSettings& operator=(const FMeshReductionSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float PercentTriangles{}; // 0x0
        float PercentVertices{}; // 0x4
        float MaxDeviation{}; // 0x8
        float PixelError{}; // 0xC
        float WeldingThreshold{}; // 0x10
        float HardAngleThreshold{}; // 0x14
        int32 BaseLODModel{}; // 0x18
        TEnumAsByte<EMeshFeatureImportance::Type> SilhouetteImportance{}; // 0x1C
        TEnumAsByte<EMeshFeatureImportance::Type> TextureImportance{}; // 0x1D
        TEnumAsByte<EMeshFeatureImportance::Type> ShadingImportance{}; // 0x1E
        uint8 bRecalculateNormals : 1{}; // 0x1F (0x1)
        uint8 bGenerateUniqueLightmapUVs : 1{}; // 0x1F (0x2)
        uint8 bKeepSymmetry : 1{}; // 0x1F (0x4)
        uint8 bVisibilityAided : 1{}; // 0x1F (0x8)
        uint8 bCullOccluded : 1{}; // 0x1F (0x10)
        uint8 padding_1 : 1{}; // 0x1F (0x20)
        uint8 padding_2 : 1{}; // 0x1F (0x40)
        uint8 padding_3 : 1{}; // 0x1F (0x80)
        EStaticMeshReductionTerimationCriterion TerminationCriterion{}; // 0x20
        TEnumAsByte<EMeshFeatureImportance::Type> VisibilityAggressiveness{}; // 0x21
        TEnumAsByte<EMeshFeatureImportance::Type> VertexColorImportance{}; // 0x22
        uint8 padding_4[0x1]{}; // 0x23

        // Functions.
    };


}
