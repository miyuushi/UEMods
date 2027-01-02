#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/Engine/InstancedStaticMeshComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x590
    // Size: 0x680 (unaligned: 0x678, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UHierarchicalInstancedStaticMeshComponent : public WSDK::UInstancedStaticMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x590
        TArray<int32> SortedInstances{}; // 0x598
        int32 NumBuiltInstances{}; // 0x5A8
        uint8 padding_2[0x4]{}; // 0x5AC
        FBox BuiltInstanceBounds{}; // 0x5B0
        FBox UnbuiltInstanceBounds{}; // 0x5CC
        TArray<FBox> UnbuiltInstanceBoundsList{}; // 0x5E8
        uint8 bEnableDensityScaling : 1{}; // 0x5F8 (0x1)
        uint8 padding_3 : 1{}; // 0x5F8 (0x2)
        uint8 padding_4 : 1{}; // 0x5F8 (0x4)
        uint8 padding_5 : 1{}; // 0x5F8 (0x8)
        uint8 padding_6 : 1{}; // 0x5F8 (0x10)
        uint8 padding_7 : 1{}; // 0x5F8 (0x20)
        uint8 padding_8 : 1{}; // 0x5F8 (0x40)
        uint8 padding_9 : 1{}; // 0x5F8 (0x80)
        uint8 padding_10[0x7]{}; // 0x5F9
        int32 OcclusionLayerNumNodes{}; // 0x600
        FBoxSphereBounds CacheMeshExtendedBounds{}; // 0x604
        bool bDisableCollision{}; // 0x620
        uint8 padding_11[0x3]{}; // 0x621
        int32 InstanceCountToRender{}; // 0x624
        uint8 padding_12[0x50]{}; // 0x628

        // Functions.
        bool RemoveInstances(TArray<int32>& InstancesToRemove)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HierarchicalInstancedStaticMeshComponent:RemoveInstances", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstancesToRemove, TArray<int32>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };
    #pragma pack(pop)


}
