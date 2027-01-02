#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/Engine/ESkinCacheUsage.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformFloat.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshBuildSettings.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshOptimizationSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAnimSequence;

    // Super Size: 0x0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkeletalMeshLODInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FSkeletalMeshLODInfo& operator=(const FSkeletalMeshLODInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPerPlatformFloat ScreenSize{}; // 0x0
        float LODHysteresis{}; // 0x4
        TArray<int32> LODMaterialMap{}; // 0x8
        FSkeletalMeshBuildSettings BuildSettings{}; // 0x18
        FSkeletalMeshOptimizationSettings ReductionSettings{}; // 0x2C
        TArray<FBoneReference> BonesToRemove{}; // 0x68
        TArray<FBoneReference> BonesToPrioritize{}; // 0x78
        float WeightOfPrioritization{}; // 0x88
        uint8 padding_1[0x4]{}; // 0x8C
        UAnimSequence* BakePose{}; // 0x90
        UAnimSequence* BakePoseOverride{}; // 0x98
        FString SourceImportFilename{}; // 0xA0
        ESkinCacheUsage SkinCacheUsage{}; // 0xB0
        uint8 bHasBeenSimplified : 1{}; // 0xB1 (0x1)
        uint8 bHasPerLODVertexColors : 1{}; // 0xB1 (0x2)
        uint8 bAllowCPUAccess : 1{}; // 0xB1 (0x4)
        uint8 bSupportUniformlyDistributedSampling : 1{}; // 0xB1 (0x8)
        uint8 padding_2[0x6]{}; // 0xB2

        // Functions.
    };


}
