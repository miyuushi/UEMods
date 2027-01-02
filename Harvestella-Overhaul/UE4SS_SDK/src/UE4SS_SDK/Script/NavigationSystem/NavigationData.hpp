#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/NavDataConfig.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/ERuntimeGenerationType.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/SupportedAreaData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x220
    // Size: 0x428 (unaligned: 0x428, alignment: 0x8)
    class RC_UE4SS_SDK_API ANavigationData : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x220
        UPrimitiveComponent* RenderingComp{}; // 0x228
        FNavDataConfig NavDataConfig{}; // 0x230
        uint8 bEnableDrawing : 1{}; // 0x2A8 (0x1)
        uint8 bForceRebuildOnLoad : 1{}; // 0x2A8 (0x2)
        uint8 bAutoDestroyWhenNoNavigation : 1{}; // 0x2A8 (0x4)
        uint8 bCanBeMainNavData : 1{}; // 0x2A8 (0x8)
        uint8 bCanSpawnOnRebuild : 1{}; // 0x2A8 (0x10)
        uint8 bRebuildAtRuntime : 1{}; // 0x2A8 (0x20)
        uint8 padding_2 : 1{}; // 0x2A8 (0x40)
        uint8 padding_3 : 1{}; // 0x2A8 (0x80)
        uint8 padding_4[0x3]{}; // 0x2A9
        ERuntimeGenerationType RuntimeGeneration{}; // 0x2AC
        uint8 padding_5[0x3]{}; // 0x2AD
        float ObservedPathsTickInterval{}; // 0x2B0
        uint32 DataVersion{}; // 0x2B4
        uint8 padding_6[0x108]{}; // 0x2B8
        TArray<FSupportedAreaData> SupportedAreas{}; // 0x3C0
        uint8 padding_7[0x58]{}; // 0x3D0

        // Functions.
    };


}
