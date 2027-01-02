#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BoneReference.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/CapsuleLimit.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/EBoneForwardAxis.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/EPlanarConstraint.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/KawaiiPhysicsModifyBone.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/KawaiiPhysicsSettings.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/PlanarLimit.hpp>
#include <UE4SS_SDK/Script/KawaiiPhysics/SphericalLimit.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UKawaiiPhysicsLimitsDataAsset;

    // Super Size: 0xC8
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    struct RC_UE4SS_SDK_API FAnimNode_KawaiiPhysics : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x250;
        }

        FAnimNode_KawaiiPhysics& operator=(const FAnimNode_KawaiiPhysics& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBoneReference RootBone{}; // 0xC8
        TArray<FBoneReference> ExcludeBones{}; // 0xD8
        int32 TargetFramerate{}; // 0xE8
        bool OverrideTargetFramerate{}; // 0xEC
        uint8 padding_1[0x3]{}; // 0xED
        FKawaiiPhysicsSettings PhysicsSettings{}; // 0xF0
        UCurveFloat* DampingCurve{}; // 0x108
        UCurveFloat* WorldDampingLocationCurve{}; // 0x110
        UCurveFloat* WorldDampingRotationCurve{}; // 0x118
        UCurveFloat* StiffnessCurve{}; // 0x120
        UCurveFloat* RadiusCurve{}; // 0x128
        UCurveFloat* LimitAngleCurve{}; // 0x130
        bool bUpdatePhysicsSettingsInGame{}; // 0x138
        uint8 padding_2[0x3]{}; // 0x139
        float DummyBoneLength{}; // 0x13C
        EBoneForwardAxis BoneForwardAxis{}; // 0x140
        EPlanarConstraint PlanarConstraint{}; // 0x141
        uint8 padding_3[0x6]{}; // 0x142
        TArray<FSphericalLimit> SphericalLimits{}; // 0x148
        TArray<FCapsuleLimit> CapsuleLimits{}; // 0x158
        TArray<FPlanarLimit> PlanarLimits{}; // 0x168
        UKawaiiPhysicsLimitsDataAsset* LimitsDataAsset{}; // 0x178
        TArray<FSphericalLimit> SphericalLimitsData{}; // 0x180
        TArray<FCapsuleLimit> CapsuleLimitsData{}; // 0x190
        TArray<FPlanarLimit> PlanarLimitsData{}; // 0x1A0
        float TeleportDistanceThreshold{}; // 0x1B0
        float TeleportRotationThreshold{}; // 0x1B4
        FVector Gravity{}; // 0x1B8
        bool bEnableWind{}; // 0x1C4
        uint8 padding_4[0x3]{}; // 0x1C5
        float WindScale{}; // 0x1C8
        uint8 padding_5[0x4]{}; // 0x1CC
        TArray<FKawaiiPhysicsModifyBone> ModifyBones{}; // 0x1D0
        float TotalBoneLength{}; // 0x1E0
        uint8 padding_6[0xC]{}; // 0x1E4
        FTransform PreSkelCompTransform{}; // 0x1F0
        bool bInitPhysicsSettings{}; // 0x220
        uint8 padding_7[0x2F]{}; // 0x221

        // Functions.
    };


}
