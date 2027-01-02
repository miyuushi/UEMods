#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Foliage/FoliageType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UFoliageInstancedStaticMeshComponent;
    class UMaterialInterface;
    class UStaticMesh;

    // Super Size: 0x3B0
    // Size: 0x3D0 (unaligned: 0x3D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UFoliageType_InstancedStaticMesh : public WSDK::UFoliageType
    {
    public:
        // Properties.
        UStaticMesh* Mesh{}; // 0x3B0
        TArray<UMaterialInterface*> OverrideMaterials{}; // 0x3B8
        TSubclassOf<UFoliageInstancedStaticMeshComponent> ComponentClass{}; // 0x3C8

        // Functions.
    };


}
