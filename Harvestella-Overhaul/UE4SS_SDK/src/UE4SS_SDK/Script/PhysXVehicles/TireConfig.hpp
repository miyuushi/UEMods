#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/PhysXVehicles/TireConfigMaterialFriction.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UTireConfig : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float FrictionScale{}; // 0x30
        uint8 padding_1[0x4]{}; // 0x34
        TArray<FTireConfigMaterialFriction> TireFrictionScales{}; // 0x38
        uint8 padding_2[0x8]{}; // 0x48

        // Functions.
    };


}
