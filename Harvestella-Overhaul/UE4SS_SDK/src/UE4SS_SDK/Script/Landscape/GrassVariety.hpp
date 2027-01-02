#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatInterval.hpp>
#include <UE4SS_SDK/Script/Engine/LightingChannels.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformFloat.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <UE4SS_SDK/Script/Landscape/EGrassScaling.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGrassVariety
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FGrassVariety& operator=(const FGrassVariety& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMesh* GrassMesh{}; // 0x0
        TArray<UMaterialInterface*> OverrideMaterials{}; // 0x8
        FPerPlatformFloat GrassDensity{}; // 0x18
        bool bUseGrid{}; // 0x1C
        uint8 padding_1[0x3]{}; // 0x1D
        float PlacementJitter{}; // 0x20
        FPerPlatformInt StartCullDistance{}; // 0x24
        FPerPlatformInt EndCullDistance{}; // 0x28
        int32 MinLOD{}; // 0x2C
        EGrassScaling Scaling{}; // 0x30
        uint8 padding_2[0x3]{}; // 0x31
        FFloatInterval ScaleX{}; // 0x34
        FFloatInterval ScaleY{}; // 0x3C
        FFloatInterval ScaleZ{}; // 0x44
        bool RandomRotation{}; // 0x4C
        bool AlignToSurface{}; // 0x4D
        bool bUseLandscapeLightmap{}; // 0x4E
        FLightingChannels LightingChannels{}; // 0x4F
        bool bReceivesDecals{}; // 0x50
        bool bCastDynamicShadow{}; // 0x51
        bool bKeepInstanceBufferCPUCopy{}; // 0x52
        uint8 padding_3[0x5]{}; // 0x53

        // Functions.
    };


}
