#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInstanceConstant.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeMaterialTextureStreamingInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x318
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API ULandscapeMaterialInstanceConstant : public WSDK::UMaterialInstanceConstant
    {
    public:
        // Properties.
        TArray<FLandscapeMaterialTextureStreamingInfo> TextureStreamingInfo{}; // 0x318
        uint8 bIsLayerThumbnail : 1{}; // 0x328 (0x1)
        uint8 bDisableTessellation : 1{}; // 0x328 (0x2)
        uint8 bMobile : 1{}; // 0x328 (0x4)
        uint8 bEditorToolUsage : 1{}; // 0x328 (0x8)
        uint8 padding_1[0x7]{}; // 0x329

        // Functions.
    };


}
