#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeHeightfieldCollisionComponent.hpp>

namespace WSDK
{
    // Super Size: 0x530
    // Size: 0x550 (unaligned: 0x550, alignment: 0x10)
    class RC_UE4SS_SDK_API ULandscapeMeshCollisionComponent : public WSDK::ULandscapeHeightfieldCollisionComponent
    {
    public:
        // Properties.
        FGuid MeshGuid{}; // 0x530
        uint8 padding_1[0x10]{}; // 0x540

        // Functions.
    };


}
