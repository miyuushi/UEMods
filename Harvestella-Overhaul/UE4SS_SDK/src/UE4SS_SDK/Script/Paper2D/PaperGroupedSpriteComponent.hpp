#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>
#include <UE4SS_SDK/Script/Paper2D/SpriteInstanceData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UPaperSprite;

    // Super Size: 0x480
    // Size: 0x4B0 (unaligned: 0x4B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPaperGroupedSpriteComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        TArray<UMaterialInterface*> InstanceMaterials{}; // 0x478
        TArray<FSpriteInstanceData> PerInstanceSpriteData{}; // 0x488
        uint8 padding_1[0x18]{}; // 0x498

        // Functions.
        bool UpdateInstanceTransform(int32 InstanceIndex, FTransform& NewInstanceTransform, bool bWorldSpace, bool bMarkRenderStateDirty, bool bTeleport)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperGroupedSpriteComponent:UpdateInstanceTransform", 68)
            UE_COPY_PROPERTY_CUSTOM(InstanceIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bWorldSpace, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bMarkRenderStateDirty, bool, 0x41)
            UE_COPY_PROPERTY_CUSTOM(bTeleport, bool, 0x42)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewInstanceTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x43)
        }
        bool UpdateInstanceColor(int32 InstanceIndex, FLinearColor NewInstanceColor, bool bMarkRenderStateDirty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperGroupedSpriteComponent:UpdateInstanceColor", 22)
            UE_COPY_PROPERTY_CUSTOM(InstanceIndex, int32, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewInstanceColor.R, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewInstanceColor.G, 0x4, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewInstanceColor.B, 0x4, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewInstanceColor.A, 0x4, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bMarkRenderStateDirty, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x15)
        }
        void SortInstancesAlongAxis(FVector WorldSpaceSortAxis)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperGroupedSpriteComponent:SortInstancesAlongAxis", 12)
            UE_COPY_VECTOR(WorldSpaceSortAxis, 0x0)
            UE_CALL_FUNCTION()
        }
        bool RemoveInstance(int32 InstanceIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperGroupedSpriteComponent:RemoveInstance", 5)
            UE_COPY_PROPERTY_CUSTOM(InstanceIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool GetInstanceTransform(int32 InstanceIndex, FTransform& OutInstanceTransform, bool bWorldSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperGroupedSpriteComponent:GetInstanceTransform", 66)
            UE_COPY_PROPERTY_CUSTOM(InstanceIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bWorldSpace, bool, 0x40)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutInstanceTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x41)
        }
        int32 GetInstanceCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperGroupedSpriteComponent:GetInstanceCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void ClearInstances()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperGroupedSpriteComponent:ClearInstances", 0)
            UE_CALL_FUNCTION()
        }
        int32 AddInstance(FTransform& Transform, UPaperSprite* Sprite, bool bWorldSpace, FLinearColor Color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperGroupedSpriteComponent:AddInstance", 80)
            UE_COPY_PROPERTY_CUSTOM(Sprite, UPaperSprite*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bWorldSpace, bool, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x3C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x3C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x3C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x3C, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4C)
        }
    };


}
