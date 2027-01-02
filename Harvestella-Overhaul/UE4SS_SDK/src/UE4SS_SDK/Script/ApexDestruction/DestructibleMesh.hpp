#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ApexDestruction/DestructibleParameters.hpp>
#include <UE4SS_SDK/Script/Engine/FractureEffect.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMesh.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x3A0
    // Size: 0x440 (unaligned: 0x440, alignment: 0x8)
    class RC_UE4SS_SDK_API UDestructibleMesh : public WSDK::USkeletalMesh
    {
    public:
        // Properties.
        FDestructibleParameters DefaultDestructibleParameters{}; // 0x3A0
        TArray<FFractureEffect> FractureEffects{}; // 0x428
        uint8 padding_1[0x8]{}; // 0x438

        // Functions.
    };


}
