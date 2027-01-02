#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntVector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ReplicatedStaticActorDestructionInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ALevelScriptActor;
    class ANavigationObjectBase;
    class AWorldSettings;
    class UAssetUserData;
    class ULevelActorContainer;
    class UMapBuildDataRegistry;
    class UModel;
    class UModelComponent;
    class UNavigationDataChunk;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API ULevel : public WSDK::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x90]{}; // 0x28
        UWorld* OwningWorld{}; // 0xB8
        UModel* Model{}; // 0xC0
        TArray<UModelComponent*> ModelComponents{}; // 0xC8
        ULevelActorContainer* ActorCluster{}; // 0xD8
        int32 NumTextureStreamingUnbuiltComponents{}; // 0xE0
        int32 NumTextureStreamingDirtyResources{}; // 0xE4
        ALevelScriptActor* LevelScriptActor{}; // 0xE8
        ANavigationObjectBase* NavListStart{}; // 0xF0
        ANavigationObjectBase* NavListEnd{}; // 0xF8
        TArray<UNavigationDataChunk*> NavDataChunks{}; // 0x100
        float LightmapTotalSize{}; // 0x110
        float ShadowmapTotalSize{}; // 0x114
        TArray<FVector> StaticNavigableGeometry{}; // 0x118
        TArray<FGuid> StreamingTextureGuids{}; // 0x128
        uint8 padding_2[0x98]{}; // 0x138
        FGuid LevelBuildDataId{}; // 0x1D0
        UMapBuildDataRegistry* MapBuildData{}; // 0x1E0
        FIntVector LightBuildLevelOffset{}; // 0x1E8
        uint8 bIsLightingScenario : 1{}; // 0x1F4 (0x1)
        uint8 padding_3 : 1{}; // 0x1F4 (0x2)
        uint8 padding_4 : 1{}; // 0x1F4 (0x4)
        uint8 bTextureStreamingRotationChanged : 1{}; // 0x1F4 (0x8)
        uint8 bStaticComponentsRegisteredInStreamingManager : 1{}; // 0x1F4 (0x10)
        uint8 bIsVisible : 1{}; // 0x1F4 (0x20)
        uint8 padding_5 : 1{}; // 0x1F4 (0x40)
        uint8 padding_6 : 1{}; // 0x1F4 (0x80)
        uint8 padding_7[0x63]{}; // 0x1F5
        AWorldSettings* WorldSettings{}; // 0x258
        uint8 padding_8[0x8]{}; // 0x260
        TArray<UAssetUserData*> AssetUserData{}; // 0x268
        uint8 padding_9[0x10]{}; // 0x278
        TArray<FReplicatedStaticActorDestructionInfo> DestroyedReplicatedStaticActors{}; // 0x288

        // Functions.
    };


}
