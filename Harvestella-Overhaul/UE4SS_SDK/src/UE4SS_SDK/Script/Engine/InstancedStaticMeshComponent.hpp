#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/InstancedStaticMeshInstanceData.hpp>
#include <UE4SS_SDK/Script/Engine/InstancedStaticMeshMappingInfo.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x4E0
    // Size: 0x590 (unaligned: 0x590, alignment: 0x10)
    class RC_UE4SS_SDK_API UInstancedStaticMeshComponent : public WSDK::UStaticMeshComponent
    {
    public:
        // Properties.
        TArray<FInstancedStaticMeshInstanceData> PerInstanceSMData{}; // 0x4E0
        int32 NumCustomDataFloats{}; // 0x4F0
        uint8 padding_1[0x4]{}; // 0x4F4
        TArray<float> PerInstanceSMCustomData{}; // 0x4F8
        int32 InstancingRandomSeed{}; // 0x508
        int32 InstanceStartCullDistance{}; // 0x50C
        int32 InstanceEndCullDistance{}; // 0x510
        uint8 padding_2[0x4]{}; // 0x514
        TArray<int32> InstanceReorderTable{}; // 0x518
        uint8 padding_3[0x48]{}; // 0x528
        int32 NumPendingLightmaps{}; // 0x570
        uint8 padding_4[0x4]{}; // 0x574
        TArray<FInstancedStaticMeshMappingInfo> CachedMappings{}; // 0x578
        uint8 padding_5[0x8]{}; // 0x588

        // Functions.
        bool UpdateInstanceTransform(int32 InstanceIndex, FTransform& NewInstanceTransform, bool bWorldSpace, bool bMarkRenderStateDirty, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:UpdateInstanceTransform", 68)
            UE_COPY_PROPERTY_CUSTOM(InstanceIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bWorldSpace, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bMarkRenderStateDirty, bool, 0x41)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x42)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewInstanceTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x43)
        }
        bool SetCustomDataValue(int32 InstanceIndex, int32 CustomDataIndex, float CustomDataValue, bool bMarkRenderStateDirty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:SetCustomDataValue", 14)
            UE_COPY_PROPERTY_CUSTOM(InstanceIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CustomDataIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(CustomDataValue, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bMarkRenderStateDirty, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD)
        }
        void SetCullDistances(int32 StartCullDistance, int32 EndCullDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:SetCullDistances", 8)
            UE_COPY_PROPERTY_CUSTOM(StartCullDistance, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndCullDistance, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        bool RemoveInstance(int32 InstanceIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:RemoveInstance", 5)
            UE_COPY_PROPERTY_CUSTOM(InstanceIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool GetInstanceTransform(int32 InstanceIndex, FTransform& OutInstanceTransform, bool bWorldSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:GetInstanceTransform", 66)
            UE_COPY_PROPERTY_CUSTOM(InstanceIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bWorldSpace, bool, 0x40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutInstanceTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x41)
        }
        TArray<int32> GetInstancesOverlappingSphere(FVector& Center, float Radius, bool bSphereInWorldSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:GetInstancesOverlappingSphere", 40)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bSphereInWorldSpace, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Center, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<int32>, 0x18)
        }
        TArray<int32> GetInstancesOverlappingBox(FBox& Box, bool bBoxInWorldSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:GetInstancesOverlappingBox", 48)
            UE_COPY_PROPERTY_CUSTOM(bBoxInWorldSpace, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Box, FBox, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<int32>, 0x20)
        }
        int32 GetInstanceCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:GetInstanceCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void ClearInstances()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:ClearInstances", 0)
            UE_CALL_FUNCTION()
        }
        bool BatchUpdateInstancesTransforms(int32 StartInstanceIndex, TArray<FTransform>& NewInstancesTransforms, bool bWorldSpace, bool bMarkRenderStateDirty, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:BatchUpdateInstancesTransforms", 28)
            UE_COPY_PROPERTY_CUSTOM(StartInstanceIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bWorldSpace, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bMarkRenderStateDirty, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x1A)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewInstancesTransforms, TArray<FTransform>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1B)
        }
        bool BatchUpdateInstancesTransform(int32 StartInstanceIndex, int32 NumInstances, FTransform& NewInstancesTransform, bool bWorldSpace, bool bMarkRenderStateDirty, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:BatchUpdateInstancesTransform", 68)
            UE_COPY_PROPERTY_CUSTOM(StartInstanceIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NumInstances, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bWorldSpace, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bMarkRenderStateDirty, bool, 0x41)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x42)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewInstancesTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x43)
        }
        int32 AddInstanceWorldSpace(FTransform& WorldTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:AddInstanceWorldSpace", 52)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldTransform, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x30)
        }
        TArray<int32> AddInstances(TArray<FTransform>& InstanceTransforms, bool bShouldReturnIndices)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:AddInstances", 40)
            UE_COPY_PROPERTY_CUSTOM(bShouldReturnIndices, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstanceTransforms, TArray<FTransform>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<int32>, 0x18)
        }
        int32 AddInstance(FTransform& InstanceTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.InstancedStaticMeshComponent:AddInstance", 52)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstanceTransform, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x30)
        }
    };


}
