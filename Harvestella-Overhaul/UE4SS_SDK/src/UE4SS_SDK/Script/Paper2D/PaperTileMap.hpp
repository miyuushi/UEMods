#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Paper2D/ESpriteCollisionMode.hpp>
#include <UE4SS_SDK/Script/Paper2D/ETileMapProjectionMode.hpp>
#include <UE4SS_SDK/Script/Paper2D/PaperTileSet.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBodySetup;
    class UMaterialInterface;
    class UPaperTileLayer;
    class UPaperTileSet;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPaperTileMap : public WSDK::UObject
    {
    public:
        // Properties.
        int32 MapWidth{}; // 0x28
        int32 MapHeight{}; // 0x2C
        int32 TileWidth{}; // 0x30
        int32 TileHeight{}; // 0x34
        float PixelsPerUnrealUnit{}; // 0x38
        float SeparationPerTileX{}; // 0x3C
        float SeparationPerTileY{}; // 0x40
        float SeparationPerLayer{}; // 0x44
        TSoftObjectPtr<UPaperTileSet> SelectedTileSet{}; // 0x48
        UMaterialInterface* Material{}; // 0x70
        TArray<UPaperTileLayer*> TileLayers{}; // 0x78
        float CollisionThickness{}; // 0x88
        TEnumAsByte<ESpriteCollisionMode::Type> SpriteCollisionDomain{}; // 0x8C
        TEnumAsByte<ETileMapProjectionMode::Type> ProjectionMode{}; // 0x8D
        uint8 padding_1[0x2]{}; // 0x8E
        int32 HexSideLength{}; // 0x90
        uint8 padding_2[0x4]{}; // 0x94
        UBodySetup* BodySetup{}; // 0x98
        int32 LayerNameIndex{}; // 0xA0
        uint8 padding_3[0x4]{}; // 0xA4

        // Functions.
    };


}
