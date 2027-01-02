#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BroadphaseSettings.hpp>
#include <UE4SS_SDK/Script/Engine/EVisibilityAggressiveness.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>
#include <UE4SS_SDK/Script/Engine/InteriorSettings.hpp>
#include <UE4SS_SDK/Script/Engine/NetViewer.hpp>
#include <UE4SS_SDK/Script/Engine/ReverbSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ADefaultPhysicsVolume;
    class AGameModeBase;
    class AGameNetworkManager;
    class APlayerState;
    class UAssetUserData;
    class UBookmarkBase;
    class UDamageType;
    class UNavigationSystemConfig;
    class UPhysicsCollisionHandler;
    class USoundMix;

    // Super Size: 0x220
    // Size: 0x3A0 (unaligned: 0x3A0, alignment: 0x8)
    class RC_UE4SS_SDK_API AWorldSettings : public WSDK::AInfo
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x220
        int32 VisibilityCellSize{}; // 0x228
        TEnumAsByte<EVisibilityAggressiveness> VisibilityAggressiveness{}; // 0x22C
        uint8 bPrecomputeVisibility : 1{}; // 0x22D (0x1)
        uint8 bPlaceCellsOnlyAlongCameraTracks : 1{}; // 0x22D (0x2)
        uint8 bEnableWorldBoundsChecks : 1{}; // 0x22D (0x4)
        uint8 bEnableNavigationSystem : 1{}; // 0x22D (0x8)
        uint8 bEnableAISystem : 1{}; // 0x22D (0x10)
        uint8 bEnableWorldComposition : 1{}; // 0x22D (0x20)
        uint8 bUseClientSideLevelStreamingVolumes : 1{}; // 0x22D (0x40)
        uint8 bEnableWorldOriginRebasing : 1{}; // 0x22D (0x80)
        uint8 bWorldGravitySet : 1{}; // 0x22E (0x1)
        uint8 bGlobalGravitySet : 1{}; // 0x22E (0x2)
        uint8 bMinimizeBSPSections : 1{}; // 0x22E (0x4)
        uint8 bForceNoPrecomputedLighting : 1{}; // 0x22E (0x8)
        uint8 bHighPriorityLoading : 1{}; // 0x22E (0x10)
        uint8 bHighPriorityLoadingLocal : 1{}; // 0x22E (0x20)
        uint8 bOverrideDefaultBroadphaseSettings : 1{}; // 0x22E (0x40)
        uint8 padding_2 : 1{}; // 0x22E (0x80)
        uint8 padding_3[0x1]{}; // 0x22F
        UNavigationSystemConfig* NavigationSystemConfig{}; // 0x230
        UNavigationSystemConfig* NavigationSystemConfigOverride{}; // 0x238
        float WorldToMeters{}; // 0x240
        float KillZ{}; // 0x244
        TSubclassOf<UDamageType> KillZDamageType{}; // 0x248
        float WorldGravityZ{}; // 0x250
        float GlobalGravityZ{}; // 0x254
        TSubclassOf<ADefaultPhysicsVolume> DefaultPhysicsVolumeClass{}; // 0x258
        TSubclassOf<UPhysicsCollisionHandler> PhysicsCollisionHandlerClass{}; // 0x260
        TSubclassOf<AGameModeBase> DefaultGameMode{}; // 0x268
        TSubclassOf<AGameNetworkManager> GameNetworkManagerClass{}; // 0x270
        int32 PackedLightAndShadowMapTextureSize{}; // 0x278
        FVector DefaultColorScale{}; // 0x27C
        float DefaultMaxDistanceFieldOcclusionDistance{}; // 0x288
        float GlobalDistanceFieldViewDistance{}; // 0x28C
        float DynamicIndirectShadowsSelfShadowingIntensity{}; // 0x290
        uint8 padding_4[0x4]{}; // 0x294
        FReverbSettings DefaultReverbSettings{}; // 0x298
        FInteriorSettings DefaultAmbientZoneSettings{}; // 0x2B8
        uint8 padding_5[0x4]{}; // 0x2DC
        USoundMix* DefaultBaseSoundMix{}; // 0x2E0
        float TimeDilation{}; // 0x2E8
        float MatineeTimeDilation{}; // 0x2EC
        float DemoPlayTimeDilation{}; // 0x2F0
        float MinGlobalTimeDilation{}; // 0x2F4
        float MaxGlobalTimeDilation{}; // 0x2F8
        float MinUndilatedFrameTime{}; // 0x2FC
        float MaxUndilatedFrameTime{}; // 0x300
        FBroadphaseSettings BroadphaseSettings{}; // 0x304
        uint8 padding_6[0x4]{}; // 0x344
        APlayerState* Pauser{}; // 0x348
        TArray<FNetViewer> ReplicationViewers{}; // 0x350
        TArray<UAssetUserData*> AssetUserData{}; // 0x360
        APlayerState* PauserPlayerState{}; // 0x370
        int32 MaxNumberOfBookmarks{}; // 0x378
        uint8 padding_7[0x4]{}; // 0x37C
        TSubclassOf<UBookmarkBase> DefaultBookmarkClass{}; // 0x380
        TArray<UBookmarkBase*> BookmarkArray{}; // 0x388
        TSubclassOf<UBookmarkBase> LastBookmarkClass{}; // 0x398

        // Functions.
        void OnRep_WorldGravityZ()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WorldSettings:OnRep_WorldGravityZ", 0)
            UE_CALL_FUNCTION()
        }
    };


}
