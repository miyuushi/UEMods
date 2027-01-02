#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>
#include <UE4SS_SDK/Script/Paper2D/PaperTileInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UPaperTileLayer;
    class UPaperTileMap;
    class UPaperTileSet;

    // Super Size: 0x480
    // Size: 0x4D0 (unaligned: 0x4D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPaperTileMapComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        int32 MapWidth{}; // 0x478
        int32 MapHeight{}; // 0x47C
        int32 TileWidth{}; // 0x480
        int32 TileHeight{}; // 0x484
        UPaperTileSet* DefaultLayerTileSet{}; // 0x488
        UMaterialInterface* Material{}; // 0x490
        TArray<UPaperTileLayer*> TileLayers{}; // 0x498
        FLinearColor TileMapColor{}; // 0x4A8
        int32 UseSingleLayerIndex{}; // 0x4B8
        bool bUseSingleLayer{}; // 0x4BC
        uint8 padding_1[0x3]{}; // 0x4BD
        UPaperTileMap* TileMap{}; // 0x4C0
        uint8 padding_2[0x8]{}; // 0x4C8

        // Functions.
        void SetTileMapColor(FLinearColor NewColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:SetTileMapColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        bool SetTileMap(UPaperTileMap* NewTileMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:SetTileMap", 9)
            UE_COPY_PROPERTY_CUSTOM(NewTileMap, UPaperTileMap*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void SetTile(int32 X, int32 Y, int32 Layer, FPaperTileInfo NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:SetTile", 32)
            UE_COPY_PROPERTY_CUSTOM(X, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Layer, int32, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UPaperTileSet*, NewValue.TileSet, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewValue.PackedTileIndex, 0x10, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetLayerColor(FLinearColor NewColor, int32 Layer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:SetLayerColor", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewColor.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Layer, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetLayerCollision(int32 Layer, bool bHasCollision, bool bOverrideThickness, float CustomThickness, bool bOverrideOffset, float CustomOffset, bool bRebuildCollision)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:SetLayerCollision", 21)
            UE_COPY_PROPERTY_CUSTOM(Layer, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bHasCollision, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bOverrideThickness, bool, 0x5)
            UE_COPY_PROPERTY_CUSTOM(CustomThickness, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bOverrideOffset, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(CustomOffset, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bRebuildCollision, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetDefaultCollisionThickness(float Thickness, bool bRebuildCollision)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:SetDefaultCollisionThickness", 5)
            UE_COPY_PROPERTY_CUSTOM(Thickness, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRebuildCollision, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void ResizeMap(int32 NewWidthInTiles, int32 NewHeightInTiles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:ResizeMap", 8)
            UE_COPY_PROPERTY_CUSTOM(NewWidthInTiles, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewHeightInTiles, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void RebuildCollision()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:RebuildCollision", 0)
            UE_CALL_FUNCTION()
        }
        bool OwnsTileMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:OwnsTileMap", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void MakeTileMapEditable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:MakeTileMapEditable", 0)
            UE_CALL_FUNCTION()
        }
        void GetTilePolygon(int32 TileX, int32 TileY, TArray<FVector>& Points, int32 LayerIndex, bool bWorldSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:GetTilePolygon", 29)
            UE_COPY_PROPERTY_CUSTOM(TileX, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TileY, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(LayerIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bWorldSpace, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Points, TArray<FVector>, 0x8)
        }
        FLinearColor GetTileMapColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:GetTileMapColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        FVector GetTileCornerPosition(int32 TileX, int32 TileY, int32 LayerIndex, bool bWorldSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:GetTileCornerPosition", 28)
            UE_COPY_PROPERTY_CUSTOM(TileX, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TileY, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(LayerIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bWorldSpace, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        FVector GetTileCenterPosition(int32 TileX, int32 TileY, int32 LayerIndex, bool bWorldSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:GetTileCenterPosition", 28)
            UE_COPY_PROPERTY_CUSTOM(TileX, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TileY, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(LayerIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bWorldSpace, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        FPaperTileInfo GetTile(int32 X, int32 Y, int32 Layer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:GetTile", 32)
            UE_COPY_PROPERTY_CUSTOM(X, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Layer, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FPaperTileInfo, 0x10)
        }
        void GetMapSize(int32& MapWidth, int32& MapHeight, int32& NumLayers)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:GetMapSize", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MapWidth, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MapHeight, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(NumLayers, int32, 0x8)
        }
        FLinearColor GetLayerColor(int32 Layer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:GetLayerColor", 20)
            UE_COPY_PROPERTY_CUSTOM(Layer, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x4)
        }
        void CreateNewTileMap(int32 MapWidth, int32 MapHeight, int32 TileWidth, int32 TileHeight, float PixelsPerUnrealUnit, bool bCreateLayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:CreateNewTileMap", 21)
            UE_COPY_PROPERTY_CUSTOM(MapWidth, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MapHeight, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(TileWidth, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(TileHeight, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(PixelsPerUnrealUnit, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bCreateLayer, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        UPaperTileLayer* AddNewLayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Paper2D.PaperTileMapComponent:AddNewLayer", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPaperTileLayer*, 0x0)
        }
    };


}
