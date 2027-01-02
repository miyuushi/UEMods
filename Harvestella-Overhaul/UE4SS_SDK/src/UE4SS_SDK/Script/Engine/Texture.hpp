#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureDownscaleOptions.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureMipLoadOptions.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformFloat.hpp>
#include <UE4SS_SDK/Script/Engine/StreamableRenderAsset.hpp>
#include <UE4SS_SDK/Script/Engine/TextureCompressionSettings.hpp>
#include <UE4SS_SDK/Script/Engine/TextureFilter.hpp>
#include <UE4SS_SDK/Script/Engine/TextureGroup.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAssetUserData;

    // Super Size: 0x60
    // Size: 0x180 (unaligned: 0x178, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UTexture : public WSDK::UStreamableRenderAsset
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x60
        FGuid LightingGuid{}; // 0x68
        int32 LODBias{}; // 0x78
        TEnumAsByte<TextureCompressionSettings> CompressionSettings{}; // 0x7C
        TEnumAsByte<TextureFilter> Filter{}; // 0x7D
        ETextureMipLoadOptions MipLoadOptions{}; // 0x7E
        TEnumAsByte<TextureGroup> LODGroup{}; // 0x7F
        FPerPlatformFloat Downscale{}; // 0x80
        ETextureDownscaleOptions DownscaleOptions{}; // 0x84
        uint8 sRGB : 1{}; // 0x85 (0x1)
        uint8 bNoTiling : 1{}; // 0x85 (0x2)
        uint8 VirtualTextureStreaming : 1{}; // 0x85 (0x4)
        uint8 CompressionYCoCg : 1{}; // 0x85 (0x8)
        uint8 bNotOfflineProcessed : 1{}; // 0x85 (0x10)
        uint8 bAsyncResourceReleaseHasBeenStarted : 1{}; // 0x85 (0x20)
        uint8 padding_2 : 1{}; // 0x85 (0x40)
        uint8 padding_3 : 1{}; // 0x85 (0x80)
        uint8 padding_4[0x2]{}; // 0x86
        TArray<UAssetUserData*> AssetUserData{}; // 0x88
        uint8 padding_5[0xE0]{}; // 0x98

        // Functions.
    };
    #pragma pack(pop)


}
