#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/ChaosSolverConfiguration.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverBreakingFilterSettings.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverCollisionFilterSettings.hpp>
#include <UE4SS_SDK/Script/Chaos/SolverTrailingFilterSettings.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosDebugSubstepControl.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/EClusterConnectionTypeEnum.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UBillboardComponent;
    class UChaosGameplayEventDispatcher;

    // Super Size: 0x220
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API AChaosSolverActor : public WSDK::AActor
    {
    public:
        // Properties.
        FChaosSolverConfiguration Properties{}; // 0x220
        float TimeStepMultiplier{}; // 0x288
        int32 CollisionIterations{}; // 0x28C
        int32 PushOutIterations{}; // 0x290
        int32 PushOutPairIterations{}; // 0x294
        float ClusterConnectionFactor{}; // 0x298
        EClusterConnectionTypeEnum ClusterUnionConnectionType{}; // 0x29C
        bool DoGenerateCollisionData{}; // 0x29D
        uint8 padding_1[0x2]{}; // 0x29E
        FSolverCollisionFilterSettings CollisionFilterSettings{}; // 0x2A0
        bool DoGenerateBreakingData{}; // 0x2B0
        uint8 padding_2[0x3]{}; // 0x2B1
        FSolverBreakingFilterSettings BreakingFilterSettings{}; // 0x2B4
        bool DoGenerateTrailingData{}; // 0x2C4
        uint8 padding_3[0x3]{}; // 0x2C5
        FSolverTrailingFilterSettings TrailingFilterSettings{}; // 0x2C8
        float MassScale{}; // 0x2D8
        bool bGenerateContactGraph{}; // 0x2DC
        bool bHasFloor{}; // 0x2DD
        uint8 padding_4[0x2]{}; // 0x2DE
        float FloorHeight{}; // 0x2E0
        FChaosDebugSubstepControl ChaosDebugSubstepControl{}; // 0x2E4
        uint8 padding_5[0x1]{}; // 0x2E7
        UBillboardComponent* SpriteComponent{}; // 0x2E8
        uint8 padding_6[0x18]{}; // 0x2F0
        UChaosGameplayEventDispatcher* GameplayEventDispatcherComponent{}; // 0x308
        uint8 padding_7[0x8]{}; // 0x310

        // Functions.
        void SetSolverActive(bool bActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosSolverEngine.ChaosSolverActor:SetSolverActive", 1)
            UE_COPY_PROPERTY_CUSTOM(bActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAsCurrentWorldSolver()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChaosSolverEngine.ChaosSolverActor:SetAsCurrentWorldSolver", 0)
            UE_CALL_FUNCTION()
        }
    };


}
