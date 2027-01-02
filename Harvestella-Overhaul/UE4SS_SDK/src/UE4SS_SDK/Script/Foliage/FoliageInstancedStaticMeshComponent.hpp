#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/HierarchicalInstancedStaticMeshComponent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x680
    // Size: 0x6B0 (unaligned: 0x6B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UFoliageInstancedStaticMeshComponent : public WSDK::UHierarchicalInstancedStaticMeshComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnInstanceTakePointDamage{}; // 0x678
        FMulticastScriptDelegate OnInstanceTakeRadialDamage{}; // 0x688
        FGuid GenerationGuid{}; // 0x698
        uint8 padding_1[0x8]{}; // 0x6A8

        // Functions.
    };


}
