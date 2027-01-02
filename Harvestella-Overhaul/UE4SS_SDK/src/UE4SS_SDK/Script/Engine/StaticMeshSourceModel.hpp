#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MeshBuildSettings.hpp>
#include <UE4SS_SDK/Script/Engine/MeshReductionSettings.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformFloat.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStaticMeshSourceModel
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FStaticMeshSourceModel& operator=(const FStaticMeshSourceModel& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMeshBuildSettings BuildSettings{}; // 0x0
        FMeshReductionSettings ReductionSettings{}; // 0x30
        float LODDistance{}; // 0x54
        FPerPlatformFloat ScreenSize{}; // 0x58
        uint8 padding_1[0x4]{}; // 0x5C
        FString SourceImportFilename{}; // 0x60

        // Functions.
    };


}
