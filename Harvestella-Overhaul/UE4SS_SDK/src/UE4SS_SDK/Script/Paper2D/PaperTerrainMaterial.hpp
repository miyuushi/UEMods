#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Paper2D/PaperTerrainMaterialRule.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPaperSprite;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UPaperTerrainMaterial : public WSDK::UDataAsset
    {
    public:
        // Properties.
        TArray<FPaperTerrainMaterialRule> Rules{}; // 0x30
        UPaperSprite* InteriorFill{}; // 0x40

        // Functions.
    };


}
