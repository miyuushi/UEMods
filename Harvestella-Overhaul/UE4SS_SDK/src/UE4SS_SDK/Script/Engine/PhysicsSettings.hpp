#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BroadphaseSettings.hpp>
#include <UE4SS_SDK/Script/Engine/ChaosPhysicsSettings.hpp>
#include <UE4SS_SDK/Script/Engine/ESettingsDOF.hpp>
#include <UE4SS_SDK/Script/Engine/ESettingsLockedAxis.hpp>
#include <UE4SS_SDK/Script/Engine/PhysicalSurfaceName.hpp>
#include <UE4SS_SDK/Script/Engine/RigidBodyErrorCorrection.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/PhysicsSettingsCore.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhysicsSettings : public WSDK::UPhysicsSettingsCore
    {
    public:
        // Properties.
        FRigidBodyErrorCorrection PhysicErrorCorrection{}; // 0xE0
        TEnumAsByte<ESettingsLockedAxis::Type> LockedAxis{}; // 0x114
        TEnumAsByte<ESettingsDOF::Type> DefaultDegreesOfFreedom{}; // 0x115
        bool bSuppressFaceRemapTable{}; // 0x116
        bool bSupportUVFromHitResults{}; // 0x117
        bool bDisableActiveActors{}; // 0x118
        bool bDisableKinematicStaticPairs{}; // 0x119
        bool bDisableKinematicKinematicPairs{}; // 0x11A
        bool bDisableCCD{}; // 0x11B
        bool bEnableEnhancedDeterminism{}; // 0x11C
        uint8 padding_1[0x3]{}; // 0x11D
        float AnimPhysicsMinDeltaTime{}; // 0x120
        bool bSimulateAnimPhysicsAfterReset{}; // 0x124
        uint8 padding_2[0x3]{}; // 0x125
        float MaxPhysicsDeltaTime{}; // 0x128
        bool bSubstepping{}; // 0x12C
        bool bSubsteppingAsync{}; // 0x12D
        uint8 padding_3[0x2]{}; // 0x12E
        float MaxSubstepDeltaTime{}; // 0x130
        int32 MaxSubsteps{}; // 0x134
        float SyncSceneSmoothingFactor{}; // 0x138
        float InitialAverageFrameRate{}; // 0x13C
        int32 PhysXTreeRebuildRate{}; // 0x140
        uint8 padding_4[0x4]{}; // 0x144
        TArray<FPhysicalSurfaceName> PhysicalSurfaces{}; // 0x148
        FBroadphaseSettings DefaultBroadphaseSettings{}; // 0x158
        float MinDeltaVelocityForHitEvents{}; // 0x198
        FChaosPhysicsSettings ChaosSettings{}; // 0x19C
        uint8 padding_5[0x1]{}; // 0x19F

        // Functions.
    };


}
