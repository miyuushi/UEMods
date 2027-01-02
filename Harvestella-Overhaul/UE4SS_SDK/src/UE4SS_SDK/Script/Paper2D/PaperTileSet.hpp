#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Paper2D/IntMargin.hpp>
#include <UE4SS_SDK/Script/Paper2D/PaperTileMetadata.hpp>
#include <UE4SS_SDK/Script/Paper2D/PaperTileSetTerrain.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UTexture2D;
    class UTexture;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPaperTileSet : public WSDK::UObject
    {
    public:
        // Properties.
        FIntPoint TileSize{}; // 0x28
        UTexture2D* TileSheet{}; // 0x30
        TArray<UTexture*> AdditionalSourceTextures{}; // 0x38
        FIntMargin BorderMargin{}; // 0x48
        FIntPoint PerTileSpacing{}; // 0x58
        FIntPoint DrawingOffset{}; // 0x60
        int32 WidthInTiles{}; // 0x68
        int32 HeightInTiles{}; // 0x6C
        int32 AllocatedWidth{}; // 0x70
        int32 AllocatedHeight{}; // 0x74
        TArray<FPaperTileMetadata> PerTileData{}; // 0x78
        TArray<FPaperTileSetTerrain> Terrains{}; // 0x88
        int32 TileWidth{}; // 0x98
        int32 TileHeight{}; // 0x9C
        int32 Margin{}; // 0xA0
        int32 Spacing{}; // 0xA4

        // Functions.
    };


}
