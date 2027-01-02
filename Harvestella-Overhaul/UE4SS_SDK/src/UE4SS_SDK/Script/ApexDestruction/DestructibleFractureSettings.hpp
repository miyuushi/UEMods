#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ApexDestruction/DestructibleChunkParameters.hpp>
#include <UE4SS_SDK/Script/ApexDestruction/FractureMaterial.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDestructibleFractureSettings : public WSDK::UObject
    {
    public:
        // Properties.
        int32 CellSiteCount{}; // 0x28
        FFractureMaterial FractureMaterialDesc{}; // 0x2C
        int32 RandomSeed{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54
        TArray<FVector> VoronoiSites{}; // 0x58
        int32 OriginalSubmeshCount{}; // 0x68
        uint8 padding_2[0x4]{}; // 0x6C
        TArray<UMaterialInterface*> Materials{}; // 0x70
        TArray<FDestructibleChunkParameters> ChunkParameters{}; // 0x80
        uint8 padding_3[0x28]{}; // 0x90

        // Functions.
    };


}
