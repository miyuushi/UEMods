#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/ERecastPartitioning.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/NavigationData.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UNavArea;

    // Super Size: 0x428
    // Size: 0x4D8 (unaligned: 0x4D8, alignment: 0x8)
    class RC_UE4SS_SDK_API ARecastNavMesh : public WSDK::ANavigationData
    {
    public:
        // Properties.
        uint8 bDrawTriangleEdges : 1{}; // 0x428 (0x1)
        uint8 bDrawPolyEdges : 1{}; // 0x428 (0x2)
        uint8 bDrawFilledPolys : 1{}; // 0x428 (0x4)
        uint8 bDrawNavMeshEdges : 1{}; // 0x428 (0x8)
        uint8 bDrawTileBounds : 1{}; // 0x428 (0x10)
        uint8 bDrawPathCollidingGeometry : 1{}; // 0x428 (0x20)
        uint8 bDrawTileLabels : 1{}; // 0x428 (0x40)
        uint8 bDrawPolygonLabels : 1{}; // 0x428 (0x80)
        uint8 bDrawDefaultPolygonCost : 1{}; // 0x429 (0x1)
        uint8 bDrawPolygonFlags : 1{}; // 0x429 (0x2)
        uint8 bDrawLabelsOnPathNodes : 1{}; // 0x429 (0x4)
        uint8 bDrawNavLinks : 1{}; // 0x429 (0x8)
        uint8 bDrawFailedNavLinks : 1{}; // 0x429 (0x10)
        uint8 bDrawClusters : 1{}; // 0x429 (0x20)
        uint8 bDrawOctree : 1{}; // 0x429 (0x40)
        uint8 bDrawOctreeDetails : 1{}; // 0x429 (0x80)
        uint8 bDrawMarkedForbiddenPolys : 1{}; // 0x42A (0x1)
        uint8 bDistinctlyDrawTilesBeingBuilt : 1{}; // 0x42A (0x2)
        uint8 padding_1 : 1{}; // 0x42A (0x4)
        uint8 padding_2 : 1{}; // 0x42A (0x8)
        uint8 padding_3 : 1{}; // 0x42A (0x10)
        uint8 padding_4 : 1{}; // 0x42A (0x20)
        uint8 padding_5 : 1{}; // 0x42A (0x40)
        uint8 padding_6 : 1{}; // 0x42A (0x80)
        uint8 padding_7[0x1]{}; // 0x42B
        float DrawOffset{}; // 0x42C
        uint8 bFixedTilePoolSize : 1{}; // 0x430 (0x1)
        uint8 padding_8 : 1{}; // 0x430 (0x2)
        uint8 padding_9 : 1{}; // 0x430 (0x4)
        uint8 padding_10 : 1{}; // 0x430 (0x8)
        uint8 padding_11 : 1{}; // 0x430 (0x10)
        uint8 padding_12 : 1{}; // 0x430 (0x20)
        uint8 padding_13 : 1{}; // 0x430 (0x40)
        uint8 padding_14 : 1{}; // 0x430 (0x80)
        uint8 padding_15[0x3]{}; // 0x431
        int32 TilePoolSize{}; // 0x434
        float TileSizeUU{}; // 0x438
        float CellSize{}; // 0x43C
        float CellHeight{}; // 0x440
        float AgentRadius{}; // 0x444
        float AgentHeight{}; // 0x448
        float AgentMaxSlope{}; // 0x44C
        float AgentMaxStepHeight{}; // 0x450
        float MinRegionArea{}; // 0x454
        float MergeRegionSize{}; // 0x458
        float MaxSimplificationError{}; // 0x45C
        int32 MaxSimultaneousTileGenerationJobsCount{}; // 0x460
        int32 TileNumberHardLimit{}; // 0x464
        int32 PolyRefTileBits{}; // 0x468
        int32 PolyRefNavPolyBits{}; // 0x46C
        int32 PolyRefSaltBits{}; // 0x470
        FVector NavMeshOriginOffset{}; // 0x474
        float DefaultDrawDistance{}; // 0x480
        float DefaultMaxSearchNodes{}; // 0x484
        float DefaultMaxHierarchicalSearchNodes{}; // 0x488
        TEnumAsByte<ERecastPartitioning::Type> RegionPartitioning{}; // 0x48C
        TEnumAsByte<ERecastPartitioning::Type> LayerPartitioning{}; // 0x48D
        uint8 padding_16[0x2]{}; // 0x48E
        int32 RegionChunkSplits{}; // 0x490
        int32 LayerChunkSplits{}; // 0x494
        uint8 bSortNavigationAreasByCost : 1{}; // 0x498 (0x1)
        uint8 bPerformVoxelFiltering : 1{}; // 0x498 (0x2)
        uint8 bMarkLowHeightAreas : 1{}; // 0x498 (0x4)
        uint8 bUseExtraTopCellWhenMarkingAreas : 1{}; // 0x498 (0x8)
        uint8 bFilterLowSpanSequences : 1{}; // 0x498 (0x10)
        uint8 bFilterLowSpanFromTileCache : 1{}; // 0x498 (0x20)
        uint8 bDoFullyAsyncNavDataGathering : 1{}; // 0x498 (0x40)
        uint8 bUseBetterOffsetsFromCorners : 1{}; // 0x498 (0x80)
        uint8 bStoreEmptyTileLayers : 1{}; // 0x499 (0x1)
        uint8 bUseVirtualFilters : 1{}; // 0x499 (0x2)
        uint8 bAllowNavLinkAsPathEnd : 1{}; // 0x499 (0x4)
        uint8 bUseVoxelCache : 1{}; // 0x499 (0x8)
        uint8 padding_17 : 1{}; // 0x499 (0x10)
        uint8 padding_18 : 1{}; // 0x499 (0x20)
        uint8 padding_19 : 1{}; // 0x499 (0x40)
        uint8 padding_20 : 1{}; // 0x499 (0x80)
        uint8 padding_21[0x2]{}; // 0x49A
        float TileSetUpdateInterval{}; // 0x49C
        float HeuristicScale{}; // 0x4A0
        float VerticalDeviationFromGroundCompensation{}; // 0x4A4
        uint8 padding_22[0x30]{}; // 0x4A8

        // Functions.
        bool K2_ReplaceAreaInTileBounds(FBox Bounds, TSubclassOf<UNavArea> OldArea, TSubclassOf<UNavArea> NewArea, bool ReplaceLinks)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.RecastNavMesh:K2_ReplaceAreaInTileBounds", 50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Bounds.Min, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Bounds.Max, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Bounds.IsValid, 0x0, 0x18)
            UE_COPY_PROPERTY_CUSTOM(OldArea, TSubclassOf<UNavArea>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(NewArea, TSubclassOf<UNavArea>, 0x28)
            UE_COPY_PROPERTY_CUSTOM(ReplaceLinks, bool, 0x30)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x31)
        }
    };


}
