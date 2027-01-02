#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMeshActor.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenDebugSkeletalMeshActorParam.hpp>

namespace WSDK
{
    class APawn;
    class AShinsenDebugSkeletalMeshActor;

    // Super Size: 0x2A8
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenDebugSkeletalMeshActor : public WSDK::ASkeletalMeshActor
    {
    public:
        // Properties.
        FShinsenDebugSkeletalMeshActorParam Param{}; // 0x2A8

        // Functions.
        static AShinsenDebugSkeletalMeshActor* SpawnDebugSkeletalMeshActor(APawn* InPlayer, FShinsenDebugSkeletalMeshActorParam InParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDebugSkeletalMeshActor:SpawnDebugSkeletalMeshActor", 112)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenDebugSkeletalMeshActor")
            UE_COPY_PROPERTY_CUSTOM(InPlayer, APawn*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSoftObjectPtr<USkeletalMesh>, InParam.Mesh, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TSoftObjectPtr<UAnimationAsset>, InParam.Animation, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InParam.Scale, 0x8, 0x58)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenDebugSkeletalMeshActor*, 0x68)
        }
        static void DestroyDebugSkeletalMeshActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDebugSkeletalMeshActor:DestroyDebugSkeletalMeshActor", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenDebugSkeletalMeshActor")
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
