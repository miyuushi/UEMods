#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/CapsuleLimit.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/PlanarLimit.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/SphericalLimit.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UKawaiiPhysicsLimitsDataAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FSphericalLimit> SphericalLimits{}; // 0x30
        TArray<FCapsuleLimit> CapsuleLimits{}; // 0x40
        TArray<FPlanarLimit> PlanarLimits{}; // 0x50

        // Functions.
    };


}
