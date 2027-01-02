#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Paper2D/PaperTileInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UPaperTileSet;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UPaperTileLayer : public WSDK::UObject
    {
    public:
        // Properties.
        FText LayerName{}; // 0x28
        int32 LayerWidth{}; // 0x40
        int32 LayerHeight{}; // 0x44
        uint8 bHiddenInGame : 1{}; // 0x48 (0x1)
        uint8 bLayerCollides : 1{}; // 0x48 (0x2)
        uint8 bOverrideCollisionThickness : 1{}; // 0x48 (0x4)
        uint8 bOverrideCollisionOffset : 1{}; // 0x48 (0x8)
        uint8 padding_1 : 1{}; // 0x48 (0x10)
        uint8 padding_2 : 1{}; // 0x48 (0x20)
        uint8 padding_3 : 1{}; // 0x48 (0x40)
        uint8 padding_4 : 1{}; // 0x48 (0x80)
        uint8 padding_5[0x3]{}; // 0x49
        float CollisionThicknessOverride{}; // 0x4C
        float CollisionOffsetOverride{}; // 0x50
        FLinearColor LayerColor{}; // 0x54
        int32 AllocatedWidth{}; // 0x64
        int32 AllocatedHeight{}; // 0x68
        uint8 padding_6[0x4]{}; // 0x6C
        TArray<FPaperTileInfo> AllocatedCells{}; // 0x70
        UPaperTileSet* TileSet{}; // 0x80
        TArray<int32> AllocatedGrid{}; // 0x88

        // Functions.
    };


}
