#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMeshComponent.hpp>

namespace WSDK
{
    // Super Size: 0x4E0
    // Size: 0x4F0 (unaligned: 0x4F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UControlPointMeshComponent : public WSDK::UStaticMeshComponent
    {
    public:
        // Properties.
        float VirtualTextureMainPassMaxDrawDistance{}; // 0x4E0
        uint8 padding_1[0xC]{}; // 0x4E4

        // Functions.
    };


}
