#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/LevelCollection.hpp>
#include <UE4SS_SDK/Script/Engine/StreamingLevelsToConsider.hpp>
#include <UE4SS_SDK/Script/Engine/WorldPSCPool.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AGameModeBase;
    class AGameNetworkManager;
    class AGameStateBase;
    class AParticleEventManager;
    class APhysicsVolume;
    class AWorldSettings;
    class UAISystemBase;
    class UActorComponent;
    class UAvoidanceManager;
    class UCanvas;
    class UDemoNetDriver;
    class UGameInstance;
    class ULevel;
    class ULevelStreaming;
    class ULineBatchComponent;
    class UMaterialParameterCollectionInstance;
    class UNavigationSystemBase;
    class UNetDriver;
    class UObject;
    class UPhysicsCollisionHandler;
    class UPhysicsFieldComponent;
    class UWorldComposition;

    // Super Size: 0x28
    // Size: 0x798 (unaligned: 0x798, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorld : public WSDK::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        ULevel* PersistentLevel{}; // 0x30
        UNetDriver* NetDriver{}; // 0x38
        ULineBatchComponent* LineBatcher{}; // 0x40
        ULineBatchComponent* PersistentLineBatcher{}; // 0x48
        ULineBatchComponent* ForegroundLineBatcher{}; // 0x50
        AGameNetworkManager* NetworkManager{}; // 0x58
        UPhysicsCollisionHandler* PhysicsCollisionHandler{}; // 0x60
        TArray<UObject*> ExtraReferencedObjects{}; // 0x68
        TArray<UObject*> PerModuleDataObjects{}; // 0x78
        TArray<ULevelStreaming*> StreamingLevels{}; // 0x88
        FStreamingLevelsToConsider StreamingLevelsToConsider{}; // 0x98
        FString StreamingLevelsPrefix{}; // 0xC0
        ULevel* CurrentLevelPendingVisibility{}; // 0xD0
        ULevel* CurrentLevelPendingInvisibility{}; // 0xD8
        UDemoNetDriver* DemoNetDriver{}; // 0xE0
        AParticleEventManager* MyParticleEventManager{}; // 0xE8
        APhysicsVolume* DefaultPhysicsVolume{}; // 0xF0
        uint8 padding_2[0x16]{}; // 0xF8
        uint8 padding_3 : 1{}; // 0x10E (0x1)
        uint8 padding_4 : 1{}; // 0x10E (0x2)
        uint8 bAreConstraintsDirty : 1{}; // 0x10E (0x4)
        uint8 padding_5 : 1{}; // 0x10E (0x8)
        uint8 padding_6 : 1{}; // 0x10E (0x10)
        uint8 padding_7 : 1{}; // 0x10E (0x20)
        uint8 padding_8 : 1{}; // 0x10E (0x40)
        uint8 padding_9 : 1{}; // 0x10E (0x80)
        uint8 padding_10[0x1]{}; // 0x10F
        UNavigationSystemBase* NavigationSystem{}; // 0x110
        AGameModeBase* AuthorityGameMode{}; // 0x118
        AGameStateBase* GameState{}; // 0x120
        UAISystemBase* AISystem{}; // 0x128
        UAvoidanceManager* AvoidanceManager{}; // 0x130
        TArray<ULevel*> Levels{}; // 0x138
        TArray<FLevelCollection> LevelCollections{}; // 0x148
        uint8 padding_11[0x28]{}; // 0x158
        UGameInstance* OwningGameInstance{}; // 0x180
        TArray<UMaterialParameterCollectionInstance*> ParameterCollectionInstances{}; // 0x188
        UCanvas* CanvasForRenderingToTarget{}; // 0x198
        UCanvas* CanvasForDrawMaterialToRenderTarget{}; // 0x1A0
        uint8 padding_12[0x50]{}; // 0x1A8
        UPhysicsFieldComponent* PhysicsField{}; // 0x1F8
        TSet<UActorComponent*> ComponentsThatNeedPreEndOfFrameSync{}; // 0x200
        TArray<UActorComponent*> ComponentsThatNeedEndOfFrameUpdate{}; // 0x250
        TArray<UActorComponent*> ComponentsThatNeedEndOfFrameUpdate_OnGameThread{}; // 0x260
        uint8 padding_13[0x370]{}; // 0x270
        UWorldComposition* WorldComposition{}; // 0x5E0
        uint8 padding_14[0x90]{}; // 0x5E8
        FWorldPSCPool PSCPool{}; // 0x678
        uint8 padding_15[0xC8]{}; // 0x6D0

        // Functions.
        AWorldSettings* K2_GetWorldSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.World:K2_GetWorldSettings", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AWorldSettings*, 0x0)
        }
        void HandleTimelineScrubbed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.World:HandleTimelineScrubbed", 0)
            UE_CALL_FUNCTION()
        }
    };


}
