#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HLODInstancingKey.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UHLODProxy;
    class UInstancedStaticMeshComponent;
    class UStaticMeshComponent;

    // Super Size: 0x220
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API ALODActor : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMeshComponent* StaticMeshComponent{}; // 0x220
        TMap<FHLODInstancingKey, UInstancedStaticMeshComponent*> InstancedStaticMeshComponents{}; // 0x228
        UHLODProxy* Proxy{}; // 0x278
        FName Key{}; // 0x280
        float LODDrawDistance{}; // 0x288
        int32 LODLevel{}; // 0x28C
        TArray<AActor*> SubActors{}; // 0x290
        uint8 CachedNumHLODLevels{}; // 0x2A0
        uint8 padding_1[0x7]{}; // 0x2A1

        // Functions.
    };


}
