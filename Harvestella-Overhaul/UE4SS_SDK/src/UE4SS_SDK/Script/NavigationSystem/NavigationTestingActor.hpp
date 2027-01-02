#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/NavAgentProperties.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/ENavCostDisplay.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ANavigationData;
    class ANavigationTestingActor;
    class UCapsuleComponent;
    class UNavigationInvokerComponent;
    class UNavigationQueryFilter;

    // Super Size: 0x220
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API ANavigationTestingActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x220
        UCapsuleComponent* CapsuleComponent{}; // 0x230
        UNavigationInvokerComponent* InvokerComponent{}; // 0x238
        uint8 bActAsNavigationInvoker : 1{}; // 0x240 (0x1)
        uint8 padding_2 : 1{}; // 0x240 (0x2)
        uint8 padding_3 : 1{}; // 0x240 (0x4)
        uint8 padding_4 : 1{}; // 0x240 (0x8)
        uint8 padding_5 : 1{}; // 0x240 (0x10)
        uint8 padding_6 : 1{}; // 0x240 (0x20)
        uint8 padding_7 : 1{}; // 0x240 (0x40)
        uint8 padding_8 : 1{}; // 0x240 (0x80)
        uint8 padding_9[0x7]{}; // 0x241
        FNavAgentProperties NavAgentProps{}; // 0x248
        FVector QueryingExtent{}; // 0x278
        uint8 padding_10[0x4]{}; // 0x284
        ANavigationData* MyNavData{}; // 0x288
        FVector ProjectedLocation{}; // 0x290
        uint8 bProjectedLocationValid : 1{}; // 0x29C (0x1)
        uint8 bSearchStart : 1{}; // 0x29C (0x2)
        uint8 padding_11 : 1{}; // 0x29C (0x4)
        uint8 padding_12 : 1{}; // 0x29C (0x8)
        uint8 padding_13 : 1{}; // 0x29C (0x10)
        uint8 padding_14 : 1{}; // 0x29C (0x20)
        uint8 padding_15 : 1{}; // 0x29C (0x40)
        uint8 padding_16 : 1{}; // 0x29C (0x80)
        uint8 padding_17[0x3]{}; // 0x29D
        float CostLimitFactor{}; // 0x2A0
        float MinimumCostLimit{}; // 0x2A4
        uint8 bBacktracking : 1{}; // 0x2A8 (0x1)
        uint8 bUseHierarchicalPathfinding : 1{}; // 0x2A8 (0x2)
        uint8 bGatherDetailedInfo : 1{}; // 0x2A8 (0x4)
        uint8 bDrawDistanceToWall : 1{}; // 0x2A8 (0x8)
        uint8 bShowNodePool : 1{}; // 0x2A8 (0x10)
        uint8 bShowBestPath : 1{}; // 0x2A8 (0x20)
        uint8 bShowDiffWithPreviousStep : 1{}; // 0x2A8 (0x40)
        uint8 bShouldBeVisibleInGame : 1{}; // 0x2A8 (0x80)
        uint8 padding_18[0x3]{}; // 0x2A9
        TEnumAsByte<ENavCostDisplay::Type> CostDisplayMode{}; // 0x2AC
        uint8 padding_19[0x3]{}; // 0x2AD
        FVector2D TextCanvasOffset{}; // 0x2B0
        uint8 bPathExist : 1{}; // 0x2B8 (0x1)
        uint8 bPathIsPartial : 1{}; // 0x2B8 (0x2)
        uint8 bPathSearchOutOfNodes : 1{}; // 0x2B8 (0x4)
        uint8 padding_20 : 1{}; // 0x2B8 (0x8)
        uint8 padding_21 : 1{}; // 0x2B8 (0x10)
        uint8 padding_22 : 1{}; // 0x2B8 (0x20)
        uint8 padding_23 : 1{}; // 0x2B8 (0x40)
        uint8 padding_24 : 1{}; // 0x2B8 (0x80)
        uint8 padding_25[0x3]{}; // 0x2B9
        float PathfindingTime{}; // 0x2BC
        float PathCost{}; // 0x2C0
        int32 PathfindingSteps{}; // 0x2C4
        ANavigationTestingActor* OtherActor{}; // 0x2C8
        TSubclassOf<UNavigationQueryFilter> FilterClass{}; // 0x2D0
        int32 ShowStepIndex{}; // 0x2D8
        float OffsetFromCornersDistance{}; // 0x2DC
        uint8 padding_26[0x30]{}; // 0x2E0

        // Functions.
    };


}
