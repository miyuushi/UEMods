#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Paper2D/PaperTileInfo.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPaperTileSet;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UTileMapBlueprintLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static FPaperTileInfo MakeTile(int32 TileIndex, UPaperTileSet* TileSet, bool bFlipH, bool bFlipV, bool bFlipD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.TileMapBlueprintLibrary:MakeTile", 40)
            UE_SET_STATIC_SELF("/Script/Paper2D.Default__TileMapBlueprintLibrary")
            UE_COPY_PROPERTY_CUSTOM(TileIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TileSet, UPaperTileSet*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bFlipH, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bFlipV, bool, 0x11)
            UE_COPY_PROPERTY_CUSTOM(bFlipD, bool, 0x12)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPaperTileInfo, 0x18)
        }
        static FName GetTileUserData(FPaperTileInfo Tile)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.TileMapBlueprintLibrary:GetTileUserData", 24)
            UE_SET_STATIC_SELF("/Script/Paper2D.Default__TileMapBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UPaperTileSet*, Tile.TileSet, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Tile.PackedTileIndex, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        static FTransform GetTileTransform(FPaperTileInfo Tile)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.TileMapBlueprintLibrary:GetTileTransform", 64)
            UE_SET_STATIC_SELF("/Script/Paper2D.Default__TileMapBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UPaperTileSet*, Tile.TileSet, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Tile.PackedTileIndex, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        static void BreakTile(FPaperTileInfo Tile, int32& TileIndex, UPaperTileSet*& TileSet, bool& bFlipH, bool& bFlipV, bool& bFlipD)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.TileMapBlueprintLibrary:BreakTile", 35)
            UE_SET_STATIC_SELF("/Script/Paper2D.Default__TileMapBlueprintLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UPaperTileSet*, Tile.TileSet, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Tile.PackedTileIndex, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TileIndex, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(TileSet, UPaperTileSet*, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(bFlipH, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(bFlipV, bool, 0x21)
            UE_COPY_OUT_PROPERTY_CUSTOM(bFlipD, bool, 0x22)
        }
    };


}
