#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/PoseSnapshot.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class UMaterialInterface;
    class USkeletalMesh;

    // Super Size: 0x220
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenCharacterAfterimage : public WSDK::AActor
    {
    public:
        // Properties.
        AShinsenCharacter* BaseCharacter{}; // 0x220
        USkeletalMesh* BodyMesh{}; // 0x228
        TArray<USkeletalMesh*> WeaponMeshes{}; // 0x230
        FPoseSnapshot Snapshot{}; // 0x240
        UMaterialInterface* Material{}; // 0x278
        float Time{}; // 0x280
        int32 CharacterType{}; // 0x284

        // Functions.
    };


}
