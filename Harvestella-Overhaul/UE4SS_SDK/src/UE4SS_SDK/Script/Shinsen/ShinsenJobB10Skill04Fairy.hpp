#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class USceneComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x220
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenJobB10Skill04Fairy : public WSDK::AActor
    {
    public:
        // Properties.
        USceneComponent* DefaultSeceneRoot{}; // 0x220
        USkeletalMeshComponent* SkeletalMeshRT{}; // 0x228
        USkeletalMeshComponent* SkeletalMeshLT{}; // 0x230
        USkeletalMeshComponent* SkeletalMeshRB{}; // 0x238
        USkeletalMeshComponent* SkeletalMeshLB{}; // 0x240

        // Functions.
    };


}
