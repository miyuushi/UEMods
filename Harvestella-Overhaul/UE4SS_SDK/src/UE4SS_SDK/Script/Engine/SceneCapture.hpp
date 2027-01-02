#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API ASceneCapture : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMeshComponent* MeshComp{}; // 0x220
        USceneComponent* SceneComponent{}; // 0x228

        // Functions.
    };


}
