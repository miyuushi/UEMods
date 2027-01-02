#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ETrailsRenderAxisOption.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleTypeDataBase.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleTypeDataRibbon : public WSDK::UParticleModuleTypeDataBase
    {
    public:
        // Properties.
        int32 MaxTessellationBetweenParticles{}; // 0x30
        int32 SheetsPerTrail{}; // 0x34
        int32 MaxTrailCount{}; // 0x38
        int32 MaxParticleInTrailCount{}; // 0x3C
        uint8 bDeadTrailsOnDeactivate : 1{}; // 0x40 (0x1)
        uint8 bDeadTrailsOnSourceLoss : 1{}; // 0x40 (0x2)
        uint8 bClipSourceSegement : 1{}; // 0x40 (0x4)
        uint8 bEnablePreviousTangentRecalculation : 1{}; // 0x40 (0x8)
        uint8 bTangentRecalculationEveryFrame : 1{}; // 0x40 (0x10)
        uint8 bSpawnInitialParticle : 1{}; // 0x40 (0x20)
        uint8 padding_1 : 1{}; // 0x40 (0x40)
        uint8 padding_2 : 1{}; // 0x40 (0x80)
        uint8 padding_3[0x3]{}; // 0x41
        TEnumAsByte<ETrailsRenderAxisOption> RenderAxis{}; // 0x44
        uint8 padding_4[0x3]{}; // 0x45
        float TangentSpawningScalar{}; // 0x48
        uint8 bRenderGeometry : 1{}; // 0x4C (0x1)
        uint8 bRenderSpawnPoints : 1{}; // 0x4C (0x2)
        uint8 bRenderTangents : 1{}; // 0x4C (0x4)
        uint8 bRenderTessellation : 1{}; // 0x4C (0x8)
        uint8 padding_5 : 1{}; // 0x4C (0x10)
        uint8 padding_6 : 1{}; // 0x4C (0x20)
        uint8 padding_7 : 1{}; // 0x4C (0x40)
        uint8 padding_8 : 1{}; // 0x4C (0x80)
        uint8 padding_9[0x3]{}; // 0x4D
        float TilingDistance{}; // 0x50
        float DistanceTessellationStepSize{}; // 0x54
        uint8 bEnableTangentDiffInterpScale : 1{}; // 0x58 (0x1)
        uint8 padding_10 : 1{}; // 0x58 (0x2)
        uint8 padding_11 : 1{}; // 0x58 (0x4)
        uint8 padding_12 : 1{}; // 0x58 (0x8)
        uint8 padding_13 : 1{}; // 0x58 (0x10)
        uint8 padding_14 : 1{}; // 0x58 (0x20)
        uint8 padding_15 : 1{}; // 0x58 (0x40)
        uint8 padding_16 : 1{}; // 0x58 (0x80)
        uint8 padding_17[0x3]{}; // 0x59
        float TangentTessellationScalar{}; // 0x5C

        // Functions.
    };


}
