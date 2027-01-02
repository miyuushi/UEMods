#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPhysicalMaterial;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API ULandscapeLayerInfoObject : public WSDK::UObject
    {
    public:
        // Properties.
        FName LayerName{}; // 0x28
        UPhysicalMaterial* PhysMaterial{}; // 0x30
        float Hardness{}; // 0x38
        FLinearColor LayerUsageDebugColor{}; // 0x3C
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
